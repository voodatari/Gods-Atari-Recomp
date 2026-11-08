/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "g.h"

void g_0030F0(void)
{
    FN_ENTER(0x30F0U);
L_0030F0: ;
    ITR(0x30F0U);
    { /* 0030F0 0030f0 jsr src=EA(absl r=0 d=0 v=174f6) dst=None */
        CALL(g_0174F6, 0x30F6U);
    }
L_0030F6: ;
    ITR(0x30F6U);
    { /* 0030F6 0030f6 bsr src=None dst=None cc=1 */
        CALL(g_003AFE, 0x30FAU);
    }
L_0030FA: ;
    ITR(0x30FAU);
    { /* 0030FA 0030fa not.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t3 = 0x314U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_0030FE: ;
    ITR(0x30FEU);
    { /* 0030FE 0030fe addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=362) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x362U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_003102: ;
    ITR(0x3102U);
    { /* 003102 003102 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=362) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x362U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003108: ;
    ITR(0x3108U);
    { /* 003108 003108 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00310E;
    }
L_00310A: ;
    ITR(0x310AU);
    { /* 00310A 00310a clr.w src=None dst=EA(absw r=0 d=0 v=362) */
        wr16(0x362U, 0);
    }
L_00310E: ;
    ITR(0x310EU);
    { /* 00310E 00310e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x484U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003112: ;
    ITR(0x3112U);
    { /* 003112 003112 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_003118;
    }
L_003114: ;
    ITR(0x3114U);
    { /* 003114 003114 clr.w src=None dst=EA(absw r=0 d=0 v=484) */
        wr16(0x484U, 0);
    }
L_003118: ;
    ITR(0x3118U);
    { /* 003118 003118 tst.w src=None dst=EA(absw r=0 d=0 v=3a8) */
        { uint32_t t = rd16(0x3A8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00311C: ;
    ITR(0x311CU);
    { /* 00311C 00311c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_003130;
    }
L_00311E: ;
    ITR(0x311EU);
    { /* 00311E 00311e btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_003126: ;
    ITR(0x3126U);
    { /* 003126 003126 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003130;
    }
L_003128: ;
    ITR(0x3128U);
    { /* 003128 003128 clr.w src=None dst=EA(absw r=0 d=0 v=3a8) */
        wr16(0x3A8U, 0);
    }
L_00312C: ;
    ITR(0x312CU);
    { /* 00312C 00312c bra src=None dst=None cc=0 */
        goto L_003F56;
    }
L_003130: ;
    ITR(0x3130U);
    { /* 003130 003130 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_003136: ;
    ITR(0x3136U);
    { /* 003136 003136 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00313C;
    }
L_003138: ;
    ITR(0x3138U);
    { /* 003138 003138 clr.w src=None dst=EA(absw r=0 d=0 v=3a0) */
        wr16(0x3A0U, 0);
    }
L_00313C: ;
    ITR(0x313CU);
    { /* 00313C 00313c move.w src=EA(absw r=0 d=0 v=f40) dst=EA(absw r=0 d=0 v=f42) */
        { uint32_t t1 = rd16(0xF40U);
        wr16(0xF42U, t1);
        }
    }
L_003142: ;
    ITR(0x3142U);
    { /* 003142 003142 tst.w src=None dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t = rd16(0x394U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003146: ;
    ITR(0x3146U);
    { /* 003146 003146 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_003F94;
    }
L_00314A: ;
    ITR(0x314AU);
    { /* 00314A 00314a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003F94;
    }
L_00314E: ;
    ITR(0x314EU);
    { /* 00314E 00314e bsr src=None dst=None cc=1 */
        CALL(g_005FE2, 0x3152U);
    }
L_003152: ;
    ITR(0x3152U);
    { /* 003152 003152 tst.w src=None dst=EA(absw r=0 d=0 v=3ec) */
        { uint32_t t = rd16(0x3ECU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003156: ;
    ITR(0x3156U);
    { /* 003156 003156 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00315C;
    }
L_003158: ;
    ITR(0x3158U);
    { /* 003158 003158 bsr src=None dst=None cc=1 */
        CALL(g_00352A, 0x315CU);
    }
L_00315C: ;
    ITR(0x315CU);
    { /* 00315C 00315c jsr src=EA(absl r=0 d=0 v=18036) dst=None */
        CALL(g_018036, 0x3162U);
    }
L_003162: ;
    ITR(0x3162U);
    { /* 003162 003162 jsr src=EA(absl r=0 d=0 v=1a6c6) dst=None */
        CALL(g_01A6C6, 0x3168U);
    }
L_003168: ;
    ITR(0x3168U);
    { /* 003168 003168 jsr src=EA(absl r=0 d=0 v=1a934) dst=None */
        CALL(g_01A934, 0x316EU);
    }
L_00316E: ;
    ITR(0x316EU);
    { /* 00316E 00316e jsr src=EA(absl r=0 d=0 v=19056) dst=None */
        CALL(g_019056, 0x3174U);
    }
L_003174: ;
    ITR(0x3174U);
    { /* 003174 003174 jsr src=EA(absl r=0 d=0 v=be94) dst=None */
        CALL(g_00BE94, 0x317AU);
    }
L_00317A: ;
    ITR(0x317AU);
    { /* 00317A 00317a tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00317E: ;
    ITR(0x317EU);
    { /* 00317E 00317e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003186;
    }
L_003180: ;
    ITR(0x3180U);
    { /* 003180 003180 movea.l src=EA(absw r=0 d=0 v=78c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x78CU);
    }
L_003184: ;
    ITR(0x3184U);
    { /* 003184 003184 jsr src=EA(ind r=0 d=0 v=0) dst=None */
        CALL_DYN(a0, 0x3186U);
    }
L_003186: ;
    ITR(0x3186U);
    { /* 003186 003186 jsr src=EA(absl r=0 d=0 v=1922e) dst=None */
        CALL(g_01922E, 0x318CU);
    }
L_00318C: ;
    ITR(0x318CU);
    { /* 00318C 00318c cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003192: ;
    ITR(0x3192U);
    { /* 003192 003192 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00319C;
    }
L_003194: ;
    ITR(0x3194U);
    { /* 003194 003194 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3B8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00319A: ;
    ITR(0x319AU);
    { /* 00319A 00319a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0031B4;
    }
L_00319C: ;
    ITR(0x319CU);
    { /* 00319C 00319c jsr src=EA(absl r=0 d=0 v=43ca) dst=None */
        CALL(g_0043CA, 0x31A2U);
    }
L_0031A2: ;
    ITR(0x31A2U);
    { /* 0031A2 0031a2 jsr src=EA(absl r=0 d=0 v=4698) dst=None */
        CALL(g_004698, 0x31A8U);
    }
L_0031A8: ;
    ITR(0x31A8U);
    { /* 0031A8 0031a8 jsr src=EA(absl r=0 d=0 v=8418) dst=None */
        CALL(g_008418, 0x31AEU);
    }
L_0031AE: ;
    ITR(0x31AEU);
    { /* 0031AE 0031ae jsr src=EA(absl r=0 d=0 v=458e) dst=None */
        CALL(g_00458E, 0x31B4U);
    }
L_0031B4: ;
    ITR(0x31B4U);
    { /* 0031B4 0031b4 jsr src=EA(absl r=0 d=0 v=16094) dst=None */
        CALL(g_016094, 0x31BAU);
    }
L_0031BA: ;
    ITR(0x31BAU);
    { /* 0031BA 0031ba jsr src=EA(absl r=0 d=0 v=16254) dst=None */
        CALL(g_016254, 0x31C0U);
    }
L_0031C0: ;
    ITR(0x31C0U);
    { /* 0031C0 0031c0 jsr src=EA(absl r=0 d=0 v=87f0) dst=None */
        CALL(g_0087F0, 0x31C6U);
    }
L_0031C6: ;
    ITR(0x31C6U);
    { /* 0031C6 0031c6 move.l src=EA(imm r=0 d=0 v=e80) dst=EA(absw r=0 d=0 v=f16) */
        { uint32_t t1 = 0xE80U;
        wr32(0xF16U, t1);
        }
    }
L_0031CE: ;
    ITR(0x31CEU);
    { /* 0031CE 0031ce move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=38c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x38CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0031D4: ;
    ITR(0x31D4U);
    { /* 0031D4 0031d4 jsr src=EA(absl r=0 d=0 v=7338) dst=None */
        CALL(g_007338, 0x31DAU);
    }
L_0031DA: ;
    ITR(0x31DAU);
    { /* 0031DA 0031da tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0031DE: ;
    ITR(0x31DEU);
    { /* 0031DE 0031de bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0031FE;
    }
L_0031E0: ;
    ITR(0x31E0U);
    { /* 0031E0 0031e0 jsr src=EA(absl r=0 d=0 v=783a) dst=None */
        CALL(g_00783A, 0x31E6U);
    }
L_0031E6: ;
    ITR(0x31E6U);
    { /* 0031E6 0031e6 jsr src=EA(absl r=0 d=0 v=7c46) dst=None */
        CALL(g_007C46, 0x31ECU);
    }
L_0031EC: ;
    ITR(0x31ECU);
    { /* 0031EC 0031ec jsr src=EA(absl r=0 d=0 v=7d66) dst=None */
        CALL(g_007D66, 0x31F2U);
    }
L_0031F2: ;
    ITR(0x31F2U);
    { /* 0031F2 0031f2 jsr src=EA(absl r=0 d=0 v=44b0) dst=None */
        CALL(g_0044B0, 0x31F8U);
    }
L_0031F8: ;
    ITR(0x31F8U);
    { /* 0031F8 0031f8 jsr src=EA(absl r=0 d=0 v=1a18e) dst=None */
        CALL(g_01A18E, 0x31FEU);
    }
L_0031FE: ;
    ITR(0x31FEU);
    { /* 0031FE 0031fe move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(absw r=0 d=0 v=418) */
        { uint32_t t1 = rd16(0x4D6U);
        wr16(0x418U, t1);
        }
    }
L_003204: ;
    ITR(0x3204U);
    { /* 003204 003204 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(absw r=0 d=0 v=41a) */
        { uint32_t t1 = rd16(0x4D8U);
        wr16(0x41AU, t1);
        }
    }
L_00320A: ;
    ITR(0x320AU);
    { /* 00320A 00320a nop src=None dst=None */
        ;
    }
L_00320C: ;
    ITR(0x320CU);
    { /* 00320C 00320c tst.w src=None dst=EA(absw r=0 d=0 v=40e) */
        { uint32_t t = rd16(0x40EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003210: ;
    ITR(0x3210U);
    { /* 003210 003210 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_003218;
    }
L_003212: ;
    ITR(0x3212U);
    { /* 003212 003212 bsr src=None dst=None cc=1 */
        CALL(g_0038C4, 0x3216U);
    }
L_003216: ;
    ITR(0x3216U);
    { /* 003216 003216 bra src=None dst=None cc=0 */
        goto L_00321E;
    }
L_003218: ;
    ITR(0x3218U);
    { /* 003218 003218 jsr src=EA(absl r=0 d=0 v=10b72) dst=None */
        CALL(g_010B72, 0x321EU);
    }
L_00321E: ;
    ITR(0x321EU);
    { /* 00321E 00321e jsr src=EA(absl r=0 d=0 v=9d9a) dst=None */
        CALL(g_009D9A, 0x3224U);
    }
L_003224: ;
    ITR(0x3224U);
    { /* 003224 003224 move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(absw r=0 d=0 v=41c) */
        { uint32_t t1 = rd16(0x4D6U);
        wr16(0x41CU, t1);
        }
    }
L_00322A: ;
    ITR(0x322AU);
    { /* 00322A 00322a move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(absw r=0 d=0 v=41e) */
        { uint32_t t1 = rd16(0x4D8U);
        wr16(0x41EU, t1);
        }
    }
L_003230: ;
    ITR(0x3230U);
    { /* 003230 003230 move.w src=EA(absw r=0 d=0 v=418) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = rd16(0x418U);
        wr16(0x4D6U, t1);
        }
    }
L_003236: ;
    ITR(0x3236U);
    { /* 003236 003236 move.w src=EA(absw r=0 d=0 v=41a) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = rd16(0x41AU);
        wr16(0x4D8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00323C: ;
    ITR(0x323CU);
    { /* 00323C 00323c jsr src=EA(absl r=0 d=0 v=1707a) dst=None */
        CALL(g_01707A, 0x3242U);
    }
L_003242: ;
    ITR(0x3242U);
    { /* 003242 003242 tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003246: ;
    ITR(0x3246U);
    { /* 003246 003246 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0032BC;
    }
L_003248: ;
    ITR(0x3248U);
    { /* 003248 003248 jsr src=EA(absl r=0 d=0 v=e218) dst=None */
        CALL(g_00E218, 0x324EU);
    }
L_00324E: ;
    ITR(0x324EU);
    { /* 00324E 00324e jsr src=EA(absl r=0 d=0 v=1a56c) dst=None */
        CALL(g_01A56C, 0x3254U);
    }
L_003254: ;
    ITR(0x3254U);
    { /* 003254 003254 jsr src=EA(absl r=0 d=0 v=e856) dst=None */
        CALL(g_00E856, 0x325AU);
    }
L_00325A: ;
    ITR(0x325AU);
    { /* 00325A 00325a jsr src=EA(absl r=0 d=0 v=e568) dst=None */
        CALL(g_00E568, 0x3260U);
    }
L_003260: ;
    ITR(0x3260U);
    { /* 003260 003260 jsr src=EA(absl r=0 d=0 v=9f6e) dst=None */
        CALL(g_009F6E, 0x3266U);
    }
L_003266: ;
    ITR(0x3266U);
    { /* 003266 003266 jsr src=EA(absl r=0 d=0 v=3926) dst=None */
        CALL(g_003926, 0x326CU);
    }
L_00326C: ;
    ITR(0x326CU);
    { /* 00326C 00326c jsr src=EA(absl r=0 d=0 v=417e) dst=None */
        CALL(g_00417E, 0x3272U);
    }
L_003272: ;
    ITR(0x3272U);
    { /* 003272 003272 jsr src=EA(absl r=0 d=0 v=8ed8) dst=None */
        CALL(g_008ED8, 0x3278U);
    }
L_003278: ;
    ITR(0x3278U);
    { /* 003278 003278 jsr src=EA(absl r=0 d=0 v=76fa) dst=None */
        CALL(g_0076FA, 0x327EU);
    }
L_00327E: ;
    ITR(0x327EU);
    { /* 00327E 00327e jsr src=EA(absl r=0 d=0 v=eab6) dst=None */
        CALL(g_00EAB6, 0x3284U);
    }
L_003284: ;
    ITR(0x3284U);
    { /* 003284 003284 jsr src=EA(absl r=0 d=0 v=eb9a) dst=None */
        CALL(g_00EB9A, 0x328AU);
    }
L_00328A: ;
    ITR(0x328AU);
    { /* 00328A 00328a jsr src=EA(absl r=0 d=0 v=ee88) dst=None */
        CALL(g_00EE88, 0x3290U);
    }
L_003290: ;
    ITR(0x3290U);
    { /* 003290 003290 jsr src=EA(absl r=0 d=0 v=f176) dst=None */
        CALL(g_00F176, 0x3296U);
    }
L_003296: ;
    ITR(0x3296U);
    { /* 003296 003296 jsr src=EA(absl r=0 d=0 v=f464) dst=None */
        CALL(g_00F464, 0x329CU);
    }
L_00329C: ;
    ITR(0x329CU);
    { /* 00329C 00329c jsr src=EA(absl r=0 d=0 v=f752) dst=None */
        CALL(g_00F752, 0x32A2U);
    }
L_0032A2: ;
    ITR(0x32A2U);
    { /* 0032A2 0032a2 jsr src=EA(absl r=0 d=0 v=db92) dst=None */
        CALL(g_00DB92, 0x32A8U);
    }
L_0032A8: ;
    ITR(0x32A8U);
    { /* 0032A8 0032a8 jsr src=EA(absl r=0 d=0 v=da20) dst=None */
        CALL(g_00DA20, 0x32AEU);
    }
L_0032AE: ;
    ITR(0x32AEU);
    { /* 0032AE 0032ae jsr src=EA(absl r=0 d=0 v=ddcc) dst=None */
        CALL(g_00DDCC, 0x32B4U);
    }
L_0032B4: ;
    ITR(0x32B4U);
    { /* 0032B4 0032b4 jsr src=EA(absl r=0 d=0 v=dfac) dst=None */
        CALL(g_00DFAC, 0x32BAU);
    }
L_0032BA: ;
    ITR(0x32BAU);
    { /* 0032BA 0032ba bra src=None dst=None cc=0 */
        goto L_0032D4;
    }
L_0032BC: ;
    ITR(0x32BCU);
    { /* 0032BC 0032bc movea.l src=EA(absw r=0 d=0 v=788) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x788U);
    }
L_0032C0: ;
    ITR(0x32C0U);
    { /* 0032C0 0032c0 jsr src=EA(ind r=0 d=0 v=0) dst=None */
        CALL_DYN(a0, 0x32C2U);
    }
L_0032C2: ;
    ITR(0x32C2U);
    { /* 0032C2 0032c2 jsr src=EA(absl r=0 d=0 v=c9a0) dst=None */
        CALL(g_00C9A0, 0x32C8U);
    }
L_0032C8: ;
    ITR(0x32C8U);
    { /* 0032C8 0032c8 jsr src=EA(absl r=0 d=0 v=cf82) dst=None */
        CALL(g_00CF82, 0x32CEU);
    }
L_0032CE: ;
    ITR(0x32CEU);
    { /* 0032CE 0032ce jsr src=EA(absl r=0 d=0 v=c818) dst=None */
        CALL(g_00C818, 0x32D4U);
    }
L_0032D4: ;
    ITR(0x32D4U);
    { /* 0032D4 0032d4 jsr src=EA(absl r=0 d=0 v=c02e) dst=None */
        CALL(g_00C02E, 0x32DAU);
    }
L_0032DA: ;
    ITR(0x32DAU);
    { /* 0032DA 0032da jsr src=EA(absl r=0 d=0 v=4324) dst=None */
        CALL(g_004324, 0x32E0U);
    }
L_0032E0: ;
    ITR(0x32E0U);
    { /* 0032E0 0032e0 jsr src=EA(absl r=0 d=0 v=88d6) dst=None */
        CALL(g_0088D6, 0x32E6U);
    }
L_0032E6: ;
    ITR(0x32E6U);
    { /* 0032E6 0032e6 jsr src=EA(absl r=0 d=0 v=6116) dst=None */
        CALL(g_006116, 0x32ECU);
    }
L_0032EC: ;
    ITR(0x32ECU);
    { /* 0032EC 0032ec jsr src=EA(absl r=0 d=0 v=198a8) dst=None */
        CALL(g_0198A8, 0x32F2U);
    }
L_0032F2: ;
    ITR(0x32F2U);
    { /* 0032F2 0032f2 jsr src=EA(absl r=0 d=0 v=c786) dst=None */
        CALL(g_00C786, 0x32F8U);
    }
L_0032F8: ;
    ITR(0x32F8U);
    { /* 0032F8 0032f8 jsr src=EA(absl r=0 d=0 v=584e) dst=None */
        CALL(g_00584E, 0x32FEU);
    }
L_0032FE: ;
    ITR(0x32FEU);
    { /* 0032FE 0032fe jsr src=EA(absl r=0 d=0 v=5812) dst=None */
        CALL(g_005812, 0x3304U);
    }
L_003304: ;
    ITR(0x3304U);
    { /* 003304 003304 jsr src=EA(absl r=0 d=0 v=56a6) dst=None */
        CALL(g_0056A6, 0x330AU);
    }
L_00330A: ;
    ITR(0x330AU);
    { /* 00330A 00330a jsr src=EA(absl r=0 d=0 v=559c) dst=None */
        CALL(g_00559C, 0x3310U);
    }
L_003310: ;
    ITR(0x3310U);
    { /* 003310 003310 jsr src=EA(absl r=0 d=0 v=5dfe) dst=None */
        CALL(g_005DFE, 0x3316U);
    }
L_003316: ;
    ITR(0x3316U);
    { /* 003316 003316 jsr src=EA(absl r=0 d=0 v=5d80) dst=None */
        CALL(g_005D80, 0x331CU);
    }
L_00331C: ;
    ITR(0x331CU);
    { /* 00331C 00331c jsr src=EA(absl r=0 d=0 v=3cc6) dst=None */
        CALL(g_003CC6, 0x3322U);
    }
L_003322: ;
    ITR(0x3322U);
    { /* 003322 003322 tst.w src=None dst=EA(absw r=0 d=0 v=3e6) */
        { uint32_t t = rd16(0x3E6U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003326: ;
    ITR(0x3326U);
    { /* 003326 003326 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00333C;
    }
L_003328: ;
    ITR(0x3328U);
    { /* 003328 003328 move.w src=EA(absw r=0 d=0 v=f42) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xF42U);
        SETW(d0, t1);
        }
    }
L_00332C: ;
    ITR(0x332CU);
    { /* 00332C 00332c cmp.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003330: ;
    ITR(0x3330U);
    { /* 003330 003330 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00333C;
    }
L_003332: ;
    ITR(0x3332U);
    { /* 003332 003332 sub.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003336: ;
    ITR(0x3336U);
    { /* 003336 003336 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_003338: ;
    ITR(0x3338U);
    { /* 003338 003338 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00333C: ;
    ITR(0x333CU);
    { /* 00333C 00333c move.w src=EA(absw r=0 d=0 v=41c) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = rd16(0x41CU);
        wr16(0x4D6U, t1);
        }
    }
L_003342: ;
    ITR(0x3342U);
    { /* 003342 003342 move.w src=EA(absw r=0 d=0 v=41e) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = rd16(0x41EU);
        wr16(0x4D8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003348: ;
    ITR(0x3348U);
    { /* 003348 003348 jsr src=EA(absl r=0 d=0 v=1e522) dst=None */
        CALL(g_01E522, 0x334EU);
    }
L_00334E: ;
    ITR(0x334EU);
    { /* 00334E 00334e tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003352: ;
    ITR(0x3352U);
    { /* 003352 003352 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00335C;
    }
L_003354: ;
    ITR(0x3354U);
    { /* 003354 003354 cmpi.w src=EA(imm r=0 d=0 v=1b) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1BU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003358: ;
    ITR(0x3358U);
    { /* 003358 003358 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003F74;
    }
L_00335C: ;
    ITR(0x335CU);
    { /* 00335C 00335c cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003360: ;
    ITR(0x3360U);
    { /* 003360 003360 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003390;
    }
L_003362: ;
    ITR(0x3362U);
    { /* 003362 003362 move.l src=EA(absw r=0 d=0 v=f8c) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0xF8CU);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_003366: ;
    ITR(0x3366U);
    { /* 003366 003366 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3ea) */
        { uint32_t t1 = 0x1U;
        wr16(0x3EAU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00336C: ;
    ITR(0x336CU);
    { /* 00336C 00336c jsr src=EA(absl r=0 d=0 v=1e522) dst=None */
        CALL(g_01E522, 0x3372U);
    }
L_003372: ;
    ITR(0x3372U);
    { /* 003372 003372 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003374: ;
    ITR(0x3374U);
    { /* 003374 003374 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x336CU); goto L_00336C; }
    }
L_003376: ;
    ITR(0x3376U);
    { /* 003376 003376 jsr src=EA(absl r=0 d=0 v=1e522) dst=None */
        CALL(g_01E522, 0x337CU);
    }
L_00337C: ;
    ITR(0x337CU);
    { /* 00337C 00337c tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00337E: ;
    ITR(0x337EU);
    { /* 00337E 00337e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003388;
    }
L_003380: ;
    ITR(0x3380U);
    { /* 003380 003380 tst.b src=None dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t = rd8(0x1E5A7U);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_003386: ;
    ITR(0x3386U);
    { /* 003386 003386 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3376U); goto L_003376; }
    }
L_003388: ;
    ITR(0x3388U);
    { /* 003388 003388 clr.w src=None dst=EA(absw r=0 d=0 v=3ea) */
        wr16(0x3EAU, 0);
    }
L_00338C: ;
    ITR(0x338CU);
    { /* 00338C 00338c move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=f8c) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xF8CU, t1);
        }
    }
L_003390: ;
    ITR(0x3390U);
    { /* 003390 003390 cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(absw r=0 d=0 v=42e) */
        { uint32_t t1 = 0x12U;
        uint32_t t4 = 0x42EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003396: ;
    ITR(0x3396U);
    { /* 003396 003396 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00339A;
    }
L_003398: ;
    ITR(0x3398U);
    { /* 003398 003398 moveq.l src=EA(imm r=0 d=0 v=62) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x62U;
    }
L_00339A: ;
    ITR(0x339AU);
    { /* 00339A 00339a move.w src=EA(absw r=0 d=0 v=35c) dst=EA(absl r=0 d=0 v=ffff8240) */
        { uint32_t t1 = rd16(0x35CU);
        wr16(0xFFFF8240U, t1);
        }
    }
L_0033A2: ;
    ITR(0x33A2U);
    { /* 0033A2 0033a2 tst.w src=None dst=EA(absw r=0 d=0 v=3ae) */
        { uint32_t t = rd16(0x3AEU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0033A6: ;
    ITR(0x33A6U);
    { /* 0033A6 0033a6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0033B0;
    }
L_0033A8: ;
    ITR(0x33A8U);
    { /* 0033A8 0033a8 jsr src=EA(absl r=0 d=0 v=13510) dst=None */
        CALL(g_013510, 0x33AEU);
    }
L_0033AE: ;
    ITR(0x33AEU);
    { /* 0033AE 0033ae bra src=None dst=None cc=0 */
        goto L_0033BA;
    }
L_0033B0: ;
    ITR(0x33B0U);
    { /* 0033B0 0033b0 move.w src=EA(absw r=0 d=0 v=35a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35AU);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0033B4: ;
    ITR(0x33B4U);
    { /* 0033B4 0033b4 jsr src=EA(absl r=0 d=0 v=1ecaa) dst=None */
        CALL(g_01ECAA, 0x33BAU);
    }
L_0033BA: ;
    ITR(0x33BAU);
    { /* 0033BA 0033ba move.w src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=ffff8240) */
        { uint32_t t1 = 0x0U;
        wr16(0xFFFF8240U, t1);
        }
    }
L_0033C2: ;
    ITR(0x33C2U);
    { /* 0033C2 0033c2 tst.w src=None dst=EA(absw r=0 d=0 v=40e) */
        { uint32_t t = rd16(0x40EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0033C6: ;
    ITR(0x33C6U);
    { /* 0033C6 0033c6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_003768;
    }
L_0033CA: ;
    ITR(0x33CAU);
    { /* 0033CA 0033ca tst.w src=None dst=EA(absw r=0 d=0 v=3d6) */
        { uint32_t t = rd16(0x3D6U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0033CE: ;
    ITR(0x33CEU);
    { /* 0033CE 0033ce bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00353E;
    }
L_0033D2: ;
    ITR(0x33D2U);
    { /* 0033D2 0033d2 tst.w src=None dst=EA(absw r=0 d=0 v=36e) */
        { uint32_t t = rd16(0x36EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0033D6: ;
    ITR(0x33D6U);
    { /* 0033D6 0033d6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003A9C;
    }
L_0033DA: ;
    ITR(0x33DAU);
    { /* 0033DA 0033da btst.b src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0033E0: ;
    ITR(0x33E0U);
    { /* 0033E0 0033e0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0033E8;
    }
L_0033E4: ;
    ITR(0x33E4U);
    { /* 0033E4 0033e4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x30F0U); goto L_0030F0; }
    }
L_0033E8: ;
    ITR(0x33E8U);
    { /* 0033E8 0033e8 bclr.b src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_0033EE: ;
    ITR(0x33EEU);
    { /* 0033EE 0033ee moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0033F0: ;
    ITR(0x33F0U);
    { /* 0033F0 0033f0 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x33F6U);
    }
L_0033F6: ;
    ITR(0x33F6U);
    { /* 0033F6 0033f6 move.l src=EA(absw r=0 d=0 v=e00) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xE00U);
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0033FA: ;
    ITR(0x33FAU);
    { /* 0033FA 0033fa lea.l src=EA(absl r=0 d=0 v=1ab41) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB41U;
    }
L_003400: ;
    ITR(0x3400U);
    { /* 003400 003400 bsr src=None dst=None cc=1 */
        CALL_DYN(0x2C32U, 0x3404U);
    }
L_003404: ;
    ITR(0x3404U);
    { /* 003404 003404 movea.l src=EA(absw r=0 d=0 v=e00) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE00U);
    }
L_003408: ;
    ITR(0x3408U);
    { /* 003408 003408 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x110AU);
    }
L_00340C: ;
    ITR(0x340CU);
    { /* 00340C 00340c lea.l src=EA(d16 r=1 d=-34 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xFFFFFFDEU);
    }
L_003410: ;
    ITR(0x3410U);
    { /* 003410 003410 move.w src=EA(imm r=0 d=0 v=1f47) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1F47U;
        SETW(d0, t1);
        }
    }
L_003414: ;
    ITR(0x3414U);
    { /* 003414 003414 move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_003416: ;
    ITR(0x3416U);
    { /* 003416 003416 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3414U); goto L_003414; }
        }
    }
L_00341A: ;
    ITR(0x341AU);
    { /* 00341A 00341a move.w src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        uint32_t t3 = a1; a1 += 2;
        wr16(t3, t1);
        }
    }
L_00341C: ;
    ITR(0x341CU);
    { /* 00341C 00341c movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_003420: ;
    ITR(0x3420U);
    { /* 003420 003420 suba.w src=EA(imm r=0 d=0 v=20) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x20U;
    }
L_003424: ;
    ITR(0x3424U);
    { /* 003424 003424 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=470) */
        { uint32_t t1 = 0x1U;
        wr16(0x470U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00342A: ;
    ITR(0x342AU);
    { /* 00342A 00342a jsr src=EA(absl r=0 d=0 v=1e98a) dst=None */
        CALL(g_01E98A, 0x3430U);
    }
L_003430: ;
    ITR(0x3430U);
    { /* 003430 003430 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x3436U);
    }
L_003436: ;
    ITR(0x3436U);
    { /* 003436 003436 move.l src=EA(imm r=0 d=0 v=1097d) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x1097DU;
        wr32(0xDDCU, t1);
        }
    }
L_00343E: ;
    ITR(0x343EU);
    { /* 00343E 00343e clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_003442: ;
    ITR(0x3442U);
    { /* 003442 003442 move.w src=EA(imm r=0 d=0 v=7d00) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7D00U;
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003446: ;
    ITR(0x3446U);
    { /* 003446 003446 jsr src=EA(absl r=0 d=0 v=17406) dst=None */
        CALL(g_017406, 0x344CU);
    }
L_00344C: ;
    ITR(0x344CU);
    { /* 00344C 00344c jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x3452U);
    }
L_003452: ;
    ITR(0x3452U);
    { /* 003452 003452 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x3458U);
    }
L_003458: ;
    ITR(0x3458U);
    { /* 003458 003458 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x345EU);
    }
L_00345E: ;
    ITR(0x345EU);
    { /* 00345E 00345e jsr src=EA(absl r=0 d=0 v=174f6) dst=None */
        CALL(g_0174F6, 0x3464U);
    }
L_003464: ;
    ITR(0x3464U);
    { /* 003464 003464 tst.w src=None dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t = rd16(0x472U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003468: ;
    ITR(0x3468U);
    { /* 003468 003468 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x344CU); goto L_00344C; }
    }
L_00346A: ;
    ITR(0x346AU);
    { /* 00346A 00346a move.l src=EA(imm r=0 d=0 v=109fd) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x109FDU;
        wr32(0xDDCU, t1);
        }
    }
L_003472: ;
    ITR(0x3472U);
    { /* 003472 003472 move.w src=EA(imm r=0 d=0 v=7cff) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x7CFFU;
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003476: ;
    ITR(0x3476U);
    { /* 003476 003476 jsr src=EA(absl r=0 d=0 v=17406) dst=None */
        CALL(g_017406, 0x347CU);
    }
L_00347C: ;
    ITR(0x347CU);
    { /* 00347C 00347c jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x3482U);
    }
L_003482: ;
    ITR(0x3482U);
    { /* 003482 003482 jsr src=EA(absl r=0 d=0 v=174f6) dst=None */
        CALL(g_0174F6, 0x3488U);
    }
L_003488: ;
    ITR(0x3488U);
    { /* 003488 003488 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x348EU);
    }
L_00348E: ;
    ITR(0x348EU);
    { /* 00348E 00348e jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x3494U);
    }
L_003494: ;
    ITR(0x3494U);
    { /* 003494 003494 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00349C: ;
    ITR(0x349CU);
    { /* 00349C 00349c bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x347CU); goto L_00347C; }
    }
L_00349E: ;
    ITR(0x349EU);
    { /* 00349E 00349e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0034A0: ;
    ITR(0x34A0U);
    { /* 0034A0 0034a0 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x34A6U);
    }
L_0034A6: ;
    ITR(0x34A6U);
    { /* 0034A6 0034a6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x402U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0034AA: ;
    ITR(0x34AAU);
    { /* 0034AA 0034aa cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x402U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0034B0: ;
    ITR(0x34B0U);
    { /* 0034B0 0034b0 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0034B8;
    }
L_0034B2: ;
    ITR(0x34B2U);
    { /* 0034B2 0034b2 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x2U;
        wr16(0x402U, t1);
        }
    }
L_0034B8: ;
    ITR(0x34B8U);
    { /* 0034B8 0034b8 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x402U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0034BE: ;
    ITR(0x34BEU);
    { /* 0034BE 0034be bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0034C6;
    }
L_0034C0: ;
    ITR(0x34C0U);
    { /* 0034C0 0034c0 move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=402) */
        { uint32_t t1 = 0x4U;
        wr16(0x402U, t1);
        }
    }
L_0034C6: ;
    ITR(0x34C6U);
    { /* 0034C6 0034c6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        wr16(0x352U, t1);
        }
    }
L_0034CC: ;
    ITR(0x34CCU);
    { /* 0034CC 0034cc clr.w src=None dst=EA(absw r=0 d=0 v=3e4) */
        wr16(0x3E4U, 0);
    }
L_0034D0: ;
    ITR(0x34D0U);
    { /* 0034D0 0034d0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=44e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x44EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0034D6: ;
    ITR(0x34D6U);
    { /* 0034D6 0034d6 jsr src=EA(absl r=0 d=0 v=102a4) dst=None */
        CALL(g_0102A4, 0x34DCU);
    }
L_0034DC: ;
    ITR(0x34DCU);
    { /* 0034DC 0034dc jsr src=EA(absl r=0 d=0 v=17198) dst=None */
        CALL(g_017198, 0x34E2U);
    }
L_0034E2: ;
    ITR(0x34E2U);
    { /* 0034E2 0034e2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c6) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3C6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0034E6: ;
    ITR(0x34E6U);
    { /* 0034E6 0034e6 jsr src=EA(absl r=0 d=0 v=8ca6) dst=None */
        CALL(g_008CA6, 0x34ECU);
    }
L_0034EC: ;
    ITR(0x34ECU);
    { /* 0034EC 0034ec clr.w src=None dst=EA(absw r=0 d=0 v=3c6) */
        wr16(0x3C6U, 0);
    }
L_0034F0: ;
    ITR(0x34F0U);
    { /* 0034F0 0034f0 clr.l src=None dst=EA(absw r=0 d=0 v=37a) */
        wr32(0x37AU, 0);
    }
L_0034F4: ;
    ITR(0x34F4U);
    { /* 0034F4 0034f4 move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=44a) */
        { uint32_t t1 = 0x3U;
        wr16(0x44AU, t1);
        }
    }
L_0034FA: ;
    ITR(0x34FAU);
    { /* 0034FA 0034fa move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=44c) */
        { uint32_t t1 = 0x3U;
        wr16(0x44CU, t1);
        }
    }
L_003500: ;
    ITR(0x3500U);
    { /* 003500 003500 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48a) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48AU, t1);
        }
    }
L_003506: ;
    ITR(0x3506U);
    { /* 003506 003506 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48CU, t1);
        }
    }
L_00350C: ;
    ITR(0x350CU);
    { /* 00350C 00350c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48EU, t1);
        }
    }
L_003512: ;
    ITR(0x3512U);
    { /* 003512 003512 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=490) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x490U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003518: ;
    ITR(0x3518U);
    { /* 003518 003518 jsr src=EA(absl r=0 d=0 v=56fc) dst=None */
        CALL(g_0056FC, 0x351EU);
    }
L_00351E: ;
    ITR(0x351EU);
    { /* 00351E 00351e move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absl r=0 d=0 v=be94) */
        { uint32_t t1 = 0x4E75U;
        wr16(0xBE94U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003526: ;
    ITR(0x3526U);
    { /* 003526 003526 jmp src=EA(absw r=0 d=0 v=296e) dst=None */
        { call_dynamic(0x296EU); if (ret_addr == 0x3224U) goto L_003224; return; }
    }
L_00353E: ;
    ITR(0x353EU);
    { /* 00353E 00353e clr.w src=None dst=EA(absw r=0 d=0 v=3d6) */
        wr16(0x3D6U, 0);
    }
L_003542: ;
    ITR(0x3542U);
    { /* 003542 003542 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3d8) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x3D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003548: ;
    ITR(0x3548U);
    { /* 003548 003548 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x30F0U); goto L_0030F0; }
    }
L_00354C: ;
    ITR(0x354CU);
    { /* 00354C 00354c bsr src=None dst=None cc=1 */
        CALL(g_00373E, 0x3550U);
    }
L_003550: ;
    ITR(0x3550U);
    { /* 003550 003550 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003556: ;
    ITR(0x3556U);
    { /* 003556 003556 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00356C;
    }
L_003558: ;
    ITR(0x3558U);
    { /* 003558 003558 movea.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0x300U);
    }
L_00355C: ;
    ITR(0x355CU);
    { /* 00355C 00355c lea.l src=EA(d16 r=6 d=5632 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x1600U);
    }
L_003560: ;
    ITR(0x3560U);
    { /* 003560 003560 move.l src=EA(an r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=526) */
        { uint32_t t1 = a6;
        wr32(0x526U, t1);
        }
    }
L_003564: ;
    ITR(0x3564U);
    { /* 003564 003564 lea.l src=EA(d16 r=6 d=1600 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x640U);
    }
L_003568: ;
    ITR(0x3568U);
    { /* 003568 003568 move.l src=EA(an r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=52a) */
        { uint32_t t1 = a6;
        wr32(0x52AU, t1);
        }
    }
L_00356C: ;
    ITR(0x356CU);
    { /* 00356C 00356c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00356E: ;
    ITR(0x356EU);
    { /* 00356E 00356e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_003570: ;
    ITR(0x3570U);
    { /* 003570 003570 move.w src=EA(imm r=0 d=0 v=96) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x96U;
        SETW(d1, t1);
        }
    }
L_003574: ;
    ITR(0x3574U);
    { /* 003574 003574 move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003578: ;
    ITR(0x3578U);
    { /* 003578 003578 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x357EU);
    }
L_00357E: ;
    ITR(0x357EU);
    { /* 00357E 00357e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_003580: ;
    ITR(0x3580U);
    { /* 003580 003580 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_003582: ;
    ITR(0x3582U);
    { /* 003582 003582 clr.w src=None dst=EA(absl r=0 d=0 v=20114) */
        wr16(0x20114U, 0);
    }
L_003588: ;
    ITR(0x3588U);
    { /* 003588 003588 clr.w src=None dst=EA(absl r=0 d=0 v=20116) */
        wr16(0x20116U, 0);
    }
L_00358E: ;
    ITR(0x358EU);
    { /* 00358E 00358e clr.w src=None dst=EA(absl r=0 d=0 v=20118) */
        wr16(0x20118U, 0);
    }
L_003594: ;
    ITR(0x3594U);
    { /* 003594 003594 clr.b src=None dst=EA(absl r=0 d=0 v=1ff8c) */
        wr8(0x1FF8CU, 0);
    }
L_00359A: ;
    ITR(0x359AU);
    { /* 00359A 00359a cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0035A0: ;
    ITR(0x35A0U);
    { /* 0035A0 0035a0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0035AC;
    }
L_0035A2: ;
    ITR(0x35A2U);
    { /* 0035A2 0035a2 move.l src=EA(absw r=0 d=0 v=f94) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd32(0xF94U);
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0035A6: ;
    ITR(0x35A6U);
    { /* 0035A6 0035a6 move.l src=EA(absw r=0 d=0 v=f58) dst=EA(absw r=0 d=0 v=f94) */
        { uint32_t t1 = rd32(0xF58U);
        wr32(0xF94U, t1);
        }
    }
L_0035AC: ;
    ITR(0x35ACU);
    { /* 0035AC 0035ac lea.l src=EA(absw r=0 d=0 v=2d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2D46U;
    }
L_0035B0: ;
    ITR(0x35B0U);
    { /* 0035B0 0035b0 lea.l src=EA(d16 r=6 d=162 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a6 + 0xA2U);
    }
L_0035B4: ;
    ITR(0x35B4U);
    { /* 0035B4 0035b4 lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x2B2U;
    }
L_0035B8: ;
    ITR(0x35B8U);
    { /* 0035B8 0035b8 movea.l src=EA(absw r=0 d=0 v=d52) dst=EA(an r=3 d=0 v=0) */
        a3 = rd32(0xD52U);
    }
L_0035BC: ;
    ITR(0x35BCU);
    { /* 0035BC 0035bc movea.l src=EA(absw r=0 d=0 v=f50) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF50U);
    }
L_0035C0: ;
    ITR(0x35C0U);
    { /* 0035C0 0035c0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=3ba) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x3BAU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0035C6: ;
    ITR(0x35C6U);
    { /* 0035C6 0035c6 bset.b src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=1087) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0x1087U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_0035CC: ;
    ITR(0x35CCU);
    { /* 0035CC 0035cc jsr src=EA(absl r=0 d=0 v=1f7e4) dst=None */
        CALL(g_01F7E4, 0x35D2U);
    }
L_0035D2: ;
    ITR(0x35D2U);
    { /* 0035D2 0035d2 clr.w src=None dst=EA(absw r=0 d=0 v=2b2) */
        wr16(0x2B2U, 0);
    }
L_0035D6: ;
    ITR(0x35D6U);
    { /* 0035D6 0035d6 tst.w src=None dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t = rd16(0x4FAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0035DA: ;
    ITR(0x35DAU);
    { /* 0035DA 0035da bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0035EA;
    }
L_0035DC: ;
    ITR(0x35DCU);
    { /* 0035DC 0035dc lea.l src=EA(absw r=0 d=0 v=2d46) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x2D46U;
    }
L_0035E0: ;
    ITR(0x35E0U);
    { /* 0035E0 0035e0 lea.l src=EA(d16 r=6 d=74 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x4AU);
    }
L_0035E4: ;
    ITR(0x35E4U);
    { /* 0035E4 0035e4 jsr src=EA(absl r=0 d=0 v=18cf6) dst=None */
        CALL(g_018CF6, 0x35EAU);
    }
L_0035EA: ;
    ITR(0x35EAU);
    { /* 0035EA 0035ea cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0035F0: ;
    ITR(0x35F0U);
    { /* 0035F0 0035f0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0035F6;
    }
L_0035F2: ;
    ITR(0x35F2U);
    { /* 0035F2 0035f2 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=f94) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xF94U, t1);
        }
    }
L_0035F6: ;
    ITR(0x35F6U);
    { /* 0035F6 0035f6 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0035FC: ;
    ITR(0x35FCU);
    { /* 0035FC 0035fc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00361A;
    }
L_0035FE: ;
    ITR(0x35FEU);
    { /* 0035FE 0035fe lea.l src=EA(absl r=0 d=0 v=1de26) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1DE26U;
    }
L_003604: ;
    ITR(0x3604U);
    { /* 003604 003604 move.l src=EA(absw r=0 d=0 v=fe8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xFE8U);
        d0 = t1;
        }
    }
L_003608: ;
    ITR(0x3608U);
    { /* 003608 003608 move.l src=EA(imm r=0 d=0 v=640) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x640U;
        d1 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00360E: ;
    ITR(0x360EU);
    { /* 00360E 00360e jsr src=EA(absl r=0 d=0 v=1ecea) dst=None */
        CALL(g_01ECEA, 0x3614U);
    }
L_003614: ;
    ITR(0x3614U);
    { /* 003614 003614 jsr src=EA(absl r=0 d=0 v=d3a0) dst=None */
        CALL(g_00D3A0, 0x361AU);
    }
L_00361A: ;
    ITR(0x361AU);
    { /* 00361A 00361a jsr src=EA(absl r=0 d=0 v=174ce) dst=None */
        CALL(g_0174CE, 0x3620U);
    }
L_003620: ;
    ITR(0x3620U);
    { /* 003620 003620 jsr src=EA(absl r=0 d=0 v=cc90) dst=None */
        CALL(g_00CC90, 0x3626U);
    }
L_003626: ;
    ITR(0x3626U);
    { /* 003626 003626 move.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3d8) */
        { uint32_t t1 = 0x2U;
        wr16(0x3D8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00362C: ;
    ITR(0x362CU);
    { /* 00362C 00362c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x30F0U); goto L_0030F0; }
    }
L_003768: ;
    ITR(0x3768U);
    { /* 003768 003768 cmpi.w src=EA(imm r=0 d=0 v=19) dst=EA(absw r=0 d=0 v=40e) */
        { uint32_t t1 = 0x19U;
        uint32_t t4 = 0x40EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00376E: ;
    ITR(0x376EU);
    { /* 00376E 00376e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003776;
    }
L_003770: ;
    ITR(0x3770U);
    { /* 003770 003770 jsr src=EA(absl r=0 d=0 v=1026c) dst=None */
        CALL(g_01026C, 0x3776U);
    }
L_003776: ;
    ITR(0x3776U);
    { /* 003776 003776 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=40e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x40EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00377A: ;
    ITR(0x377AU);
    { /* 00377A 00377a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_003780;
    }
L_00377C: ;
    ITR(0x377CU);
    { /* 00377C 00377c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x33CAU); goto L_0033CA; }
    }
L_003780: ;
    ITR(0x3780U);
    { /* 003780 003780 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3d8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003786: ;
    ITR(0x3786U);
    { /* 003786 003786 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003806;
    }
L_00378A: ;
    ITR(0x378AU);
    { /* 00378A 00378a bsr src=None dst=None cc=1 */
        CALL(g_00373E, 0x378CU);
    }
    { g_00378C(); if (ret_addr == 0x3224U) goto L_003224; return; }
L_003806: ;
    ITR(0x3806U);
    { /* 003806 003806 lea.l src=EA(absl r=0 d=0 v=3a0a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x3A0AU;
    }
L_00380C: ;
    ITR(0x380CU);
    { /* 00380C 00380c move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d0, t1);
        }
    }
L_003810: ;
    ITR(0x3810U);
    { /* 003810 003810 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003812: ;
    ITR(0x3812U);
    { /* 003812 003812 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_003814: ;
    ITR(0x3814U);
    { /* 003814 003814 add.w src=EA(absw r=0 d=0 v=412) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x412U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003818: ;
    ITR(0x3818U);
    { /* 003818 003818 muls.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)0x6U);
        d0 = t1;
        }
    }
L_00381C: ;
    ITR(0x381CU);
    { /* 00381C 00381c adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_00381E: ;
    ITR(0x381EU);
    { /* 00381E 00381e move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=406) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x406U, t1);
        }
    }
L_003822: ;
    ITR(0x3822U);
    { /* 003822 003822 move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=408) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x408U, t1);
        }
    }
L_003826: ;
    ITR(0x3826U);
    { /* 003826 003826 move.w src=EA(post r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=40a) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x40AU, t1);
        }
    }
L_00382A: ;
    ITR(0x382AU);
    { /* 00382A 00382a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=412) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x412U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00382E: ;
    ITR(0x382EU);
    { /* 00382E 00382e clr.w src=None dst=EA(absw r=0 d=0 v=40c) */
        wr16(0x40CU, 0);
    }
L_003832: ;
    ITR(0x3832U);
    { /* 003832 003832 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=3926) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x3926U, t1);
        }
    }
L_00383A: ;
    ITR(0x383AU);
    { /* 00383A 00383a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x33CAU); goto L_0033CA; }
    }
L_003A9C: ;
    ITR(0x3A9CU);
    { /* 003A9C 003a9c cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=37e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x37EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003AA2: ;
    ITR(0x3AA2U);
    { /* 003AA2 003aa2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003C0E;
    }
L_003AA6: ;
    ITR(0x3AA6U);
    { /* 003AA6 003aa6 clr.w src=None dst=EA(absw r=0 d=0 v=36e) */
        wr16(0x36EU, 0);
    }
L_003AAA: ;
    ITR(0x3AAAU);
    { /* 003AAA 003aaa move.w src=EA(absw r=0 d=0 v=380) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x380U);
        SETW(d0, t1);
        }
    }
L_003AAE: ;
    ITR(0x3AAEU);
    { /* 003AAE 003aae subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003AB0: ;
    ITR(0x3AB0U);
    { /* 003AB0 003ab0 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x30F0U); goto L_0030F0; }
    }
L_003AB4: ;
    ITR(0x3AB4U);
    { /* 003AB4 003ab4 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003AB8: ;
    ITR(0x3AB8U);
    { /* 003AB8 003ab8 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0x30F0U); goto L_0030F0; }
    }
L_003ABC: ;
    ITR(0x3ABCU);
    { /* 003ABC 003abc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_003ABE: ;
    ITR(0x3ABEU);
    { /* 003ABE 003abe lea.l src=EA(absl r=0 d=0 v=14954) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14954U;
    }
L_003AC4: ;
    ITR(0x3AC4U);
    { /* 003AC4 003ac4 move.l src=EA(idx r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e70) */
        { uint32_t t1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr32(0xE70U, t1);
        }
    }
L_003ACA: ;
    ITR(0x3ACAU);
    { /* 003ACA 003aca move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3ae) */
        { uint32_t t1 = 0x1U;
        wr16(0x3AEU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003AD0: ;
    ITR(0x3AD0U);
    { /* 003AD0 003ad0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x30F0U); goto L_0030F0; }
    }
L_003B6E: ;
    ITR(0x3B6EU);
    { /* 003B6E 003b6e move.l src=EA(absw r=0 d=0 v=e78) dst=EA(absw r=0 d=0 v=e7c) */
        { uint32_t t1 = rd32(0xE78U);
        wr32(0xE7CU, t1);
        }
    }
L_003B74: ;
    ITR(0x3B74U);
    { /* 003B74 003b74 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=3a8) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x3A8U, t1);
        }
    }
L_003B7A: ;
    ITR(0x3B7AU);
    { /* 003B7A 003b7a clr.w src=None dst=EA(absw r=0 d=0 v=464) */
        wr16(0x464U, 0);
    }
L_003B7E: ;
    ITR(0x3B7EU);
    { /* 003B7E 003b7e move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3c6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3C6U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003B84: ;
    ITR(0x3B84U);
    { /* 003B84 003b84 bra src=None dst=None cc=0 */
        { call_dynamic(0x2FF0U); if (ret_addr == 0x3224U) goto L_003224; return; }
    }
L_003C0E: ;
    ITR(0x3C0EU);
    { /* 003C0E 003c0e move.w src=EA(absw r=0 d=0 v=380) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x380U);
        SETW(d0, t1);
        }
    }
L_003C12: ;
    ITR(0x3C12U);
    { /* 003C12 003c12 move.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        SETB(d1, t1);
        }
    }
L_003C14: ;
    ITR(0x3C14U);
    { /* 003C14 003c14 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_003C16: ;
    ITR(0x3C16U);
    { /* 003C16 003c16 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_003C18: ;
    ITR(0x3C18U);
    { /* 003C18 003c18 ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_003C1A: ;
    ITR(0x3C1AU);
    { /* 003C1A 003c1a asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_003C1C: ;
    ITR(0x3C1CU);
    { /* 003C1C 003c1c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003C20: ;
    ITR(0x3C20U);
    { /* 003C20 003c20 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x35EU, t1);
        }
    }
L_003C24: ;
    ITR(0x3C24U);
    { /* 003C24 003c24 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x360U, t1);
        }
    }
L_003C28: ;
    ITR(0x3C28U);
    { /* 003C28 003c28 tst.w src=None dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t = rd16(0x8D14U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003C2E: ;
    ITR(0x3C2EU);
    { /* 003C2E 003c2e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_003C44;
    }
L_003C30: ;
    ITR(0x3C30U);
    { /* 003C30 003c30 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=8d06) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x8D06U, t1);
        }
    }
L_003C36: ;
    ITR(0x3C36U);
    { /* 003C36 003c36 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=8d08) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x8D08U, t1);
        }
    }
L_003C3C: ;
    ITR(0x3C3CU);
    { /* 003C3C 003c3c subi.w src=EA(imm r=0 d=0 v=28) dst=EA(absl r=0 d=0 v=8d08) */
        { uint32_t t1 = 0x28U;
        uint32_t t4 = 0x8D08U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003C44: ;
    ITR(0x3C44U);
    { /* 003C44 003c44 bsr src=None dst=None cc=1 */
        CALL(g_003C92, 0x3C48U);
    }
L_003C48: ;
    ITR(0x3C48U);
    { /* 003C48 003c48 jsr src=EA(absl r=0 d=0 v=8d90) dst=None */
        CALL(g_008D90, 0x3C4EU);
    }
L_003C4E: ;
    ITR(0x3C4EU);
    { /* 003C4E 003c4e jsr src=EA(absl r=0 d=0 v=43da) dst=None */
        CALL(g_0043DA, 0x3C54U);
    }
L_003C54: ;
    ITR(0x3C54U);
    { /* 003C54 003c54 clr.w src=None dst=EA(absw r=0 d=0 v=318) */
        wr16(0x318U, 0);
    }
L_003C58: ;
    ITR(0x3C58U);
    { /* 003C58 003c58 clr.w src=None dst=EA(absw r=0 d=0 v=36e) */
        wr16(0x36EU, 0);
    }
L_003C5C: ;
    ITR(0x3C5CU);
    { /* 003C5C 003c5c move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x4U;
        wr16(0x31AU, t1);
        }
    }
L_003C62: ;
    ITR(0x3C62U);
    { /* 003C62 003c62 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(absw r=0 d=0 v=428) */
        { uint32_t t1 = rd16(0x4D8U);
        wr16(0x428U, t1);
        }
    }
L_003C68: ;
    ITR(0x3C68U);
    { /* 003C68 003c68 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_003C6A: ;
    ITR(0x3C6AU);
    { /* 003C6A 003c6a jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x3C70U);
    }
L_003C70: ;
    ITR(0x3C70U);
    { /* 003C70 003c70 jsr src=EA(absl r=0 d=0 v=1043a) dst=None */
        CALL(g_01043A, 0x3C76U);
    }
L_003C76: ;
    ITR(0x3C76U);
    { /* 003C76 003c76 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x3C7CU);
    }
L_003C7C: ;
    ITR(0x3C7CU);
    { /* 003C7C 003c7c jsr src=EA(absl r=0 d=0 v=174ce) dst=None */
        CALL(g_0174CE, 0x3C82U);
    }
L_003C82: ;
    ITR(0x3C82U);
    { /* 003C82 003c82 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_003C84: ;
    ITR(0x3C84U);
    { /* 003C84 003c84 lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2B2U;
    }
L_003C88: ;
    ITR(0x3C88U);
    { /* 003C88 003c88 jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x3C8EU);
    }
L_003C8E: ;
    ITR(0x3C8EU);
    { /* 003C8E 003c8e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x30F0U); goto L_0030F0; }
    }
L_003DF4: ;
    ITR(0x3DF4U);
    { /* 003DF4 003df4 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003DF6: ;
    ITR(0x3DF6U);
    { /* 003DF6 003df6 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x3DFCU);
    }
L_003DFC: ;
    ITR(0x3DFCU);
    { /* 003DFC 003dfc jsr src=EA(absl r=0 d=0 v=5256) dst=None */
        CALL(g_005256, 0x3E02U);
    }
L_003E02: ;
    ITR(0x3E02U);
    { /* 003E02 003e02 move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        wr16(0xF40U, t1);
        }
    }
L_003E08: ;
    ITR(0x3E08U);
    { /* 003E08 003e08 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t1 = 0x1U;
        wr16(0x394U, t1);
        }
    }
L_003E0E: ;
    ITR(0x3E0EU);
    { /* 003E0E 003e0e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=424) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x424U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003E14: ;
    ITR(0x3E14U);
    { /* 003E14 003e14 jsr src=EA(absl r=0 d=0 v=17054) dst=None */
        CALL(g_017054, 0x3E1AU);
    }
L_003E1A: ;
    ITR(0x3E1AU);
    { /* 003E1A 003e1a subi.w src=EA(imm r=0 d=0 v=aa) dst=EA(absw r=0 d=0 v=d42) */
        { uint32_t t1 = 0xAAU;
        uint32_t t4 = 0xD42U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003E20: ;
    ITR(0x3E20U);
    { /* 003E20 003e20 tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003E24: ;
    ITR(0x3E24U);
    { /* 003E24 003e24 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003E2C;
    }
L_003E26: ;
    ITR(0x3E26U);
    { /* 003E26 003e26 movea.l src=EA(absw r=0 d=0 v=7bc) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x7BCU);
    }
L_003E2A: ;
    ITR(0x3E2AU);
    { /* 003E2A 003e2a jsr src=EA(ind r=0 d=0 v=0) dst=None */
        CALL_DYN(a0, 0x3E2CU);
    }
L_003E2C: ;
    ITR(0x3E2CU);
    { /* 003E2C 003e2c move.w src=EA(absw r=0 d=0 v=420) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x420U);
        SETW(d0, t1);
        }
    }
L_003E30: ;
    ITR(0x3E30U);
    { /* 003E30 003e30 move.w src=EA(absw r=0 d=0 v=422) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x422U);
        SETW(d1, t1);
        }
    }
L_003E34: ;
    ITR(0x3E34U);
    { /* 003E34 003e34 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003E38: ;
    ITR(0x3E38U);
    { /* 003E38 003e38 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_003E3A: ;
    ITR(0x3E3AU);
    { /* 003E3A 003e3a andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003E3E: ;
    ITR(0x3E3EU);
    { /* 003E3E 003e3e andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_003E42: ;
    ITR(0x3E42U);
    { /* 003E42 003e42 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE30U);
    }
L_003E46: ;
    ITR(0x3E46U);
    { /* 003E46 003e46 lea.l src=EA(d16 r=0 d=8192 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x2000U);
    }
L_003E4A: ;
    ITR(0x3E4AU);
    { /* 003E4A 003e4a move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_003E4C: ;
    ITR(0x3E4CU);
    { /* 003E4C 003e4c move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_003E4E: ;
    ITR(0x3E4EU);
    { /* 003E4E 003e4e asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_003E50: ;
    ITR(0x3E50U);
    { /* 003E50 003e50 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_003E52: ;
    ITR(0x3E52U);
    { /* 003E52 003e52 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_003E54: ;
    ITR(0x3E54U);
    { /* 003E54 003e54 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_003E56: ;
    ITR(0x3E56U);
    { /* 003E56 003e56 moveq.l src=EA(imm r=0 d=0 v=e) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0xEU;
    }
L_003E58: ;
    ITR(0x3E58U);
    { /* 003E58 003e58 lea.l src=EA(absw r=0 d=0 v=3d9a) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x3D9AU;
    }
L_003E5C: ;
    ITR(0x3E5CU);
    { /* 003E5C 003e5c movem_to_reg.w src=EA(post r=1 d=0 v=0) dst=None */
        {
        uint32_t ad = a1;
        d5 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a1 = ad;
        }
    }
L_003E60: ;
    ITR(0x3E60U);
    { /* 003E60 003e60 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t4 = (a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_003E66: ;
    ITR(0x3E66U);
    { /* 003E66 003e66 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_003E6C;
    }
L_003E68: ;
    ITR(0x3E68U);
    { /* 003E68 003e68 dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3E5CU); goto L_003E5C; }
        }
    }
L_003E6C: ;
    ITR(0x3E6CU);
    { /* 003E6C 003e6c add.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_003E6E: ;
    ITR(0x3E6EU);
    { /* 003E6E 003e6e add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003E70: ;
    ITR(0x3E70U);
    { /* 003E70 003e70 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x35EU, t1);
        }
    }
L_003E74: ;
    ITR(0x3E74U);
    { /* 003E74 003e74 move.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16(0x360U, t1);
        }
    }
L_003E78: ;
    ITR(0x3E78U);
    { /* 003E78 003e78 tst.w src=None dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t = rd16(0x4FAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003E7C: ;
    ITR(0x3E7CU);
    { /* 003E7C 003e7c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003EB8;
    }
L_003E80: ;
    ITR(0x3E80U);
    { /* 003E80 003e80 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_003E84: ;
    ITR(0x3E84U);
    { /* 003E84 003e84 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_003E88: ;
    ITR(0x3E88U);
    { /* 003E88 003e88 subi.w src=EA(imm r=0 d=0 v=90) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x90U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_003E8C: ;
    ITR(0x3E8CU);
    { /* 003E8C 003e8c subi.w src=EA(imm r=0 d=0 v=48) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x48U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_003E90: ;
    ITR(0x3E90U);
    { /* 003E90 003e90 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003E92: ;
    ITR(0x3E92U);
    { /* 003E92 003e92 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_003E96;
    }
L_003E94: ;
    ITR(0x3E94U);
    { /* 003E94 003e94 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_003E96: ;
    ITR(0x3E96U);
    { /* 003E96 003e96 tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003E98: ;
    ITR(0x3E98U);
    { /* 003E98 003e98 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_003E9C;
    }
L_003E9A: ;
    ITR(0x3E9AU);
    { /* 003E9A 003e9a clr.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, 0);
    }
L_003E9C: ;
    ITR(0x3E9CU);
    { /* 003E9C 003e9c cmpi.w src=EA(imm r=0 d=0 v=ec0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xEC0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003EA0: ;
    ITR(0x3EA0U);
    { /* 003EA0 003ea0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003EA6;
    }
L_003EA2: ;
    ITR(0x3EA2U);
    { /* 003EA2 003ea2 move.w src=EA(imm r=0 d=0 v=ec0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xEC0U;
        SETW(d0, t1);
        }
    }
L_003EA6: ;
    ITR(0x3EA6U);
    { /* 003EA6 003ea6 cmpi.w src=EA(imm r=0 d=0 v=340) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x340U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_003EAA: ;
    ITR(0x3EAAU);
    { /* 003EAA 003eaa bcc src=None dst=None cc=13 */
        if (COND_13) goto L_003EB0;
    }
L_003EAC: ;
    ITR(0x3EACU);
    { /* 003EAC 003eac move.w src=EA(imm r=0 d=0 v=340) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x340U;
        SETW(d1, t1);
        }
    }
L_003EB0: ;
    ITR(0x3EB0U);
    { /* 003EB0 003eb0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x4D6U, t1);
        }
    }
L_003EB4: ;
    ITR(0x3EB4U);
    { /* 003EB4 003eb4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x4D8U, t1);
        }
    }
L_003EB8: ;
    ITR(0x3EB8U);
    { /* 003EB8 003eb8 move.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x4U;
        wr16(0x31AU, t1);
        }
    }
L_003EBE: ;
    ITR(0x3EBEU);
    { /* 003EBE 003ebe clr.w src=None dst=EA(absw r=0 d=0 v=318) */
        wr16(0x318U, 0);
    }
L_003EC2: ;
    ITR(0x3EC2U);
    { /* 003EC2 003ec2 clr.w src=None dst=EA(absw r=0 d=0 v=366) */
        wr16(0x366U, 0);
    }
L_003EC6: ;
    ITR(0x3EC6U);
    { /* 003EC6 003ec6 clr.w src=None dst=EA(absw r=0 d=0 v=4ee) */
        wr16(0x4EEU, 0);
    }
L_003ECA: ;
    ITR(0x3ECAU);
    { /* 003ECA 003eca move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=370) */
        { uint32_t t1 = 0x3U;
        wr16(0x370U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003ED0: ;
    ITR(0x3ED0U);
    { /* 003ED0 003ed0 jsr src=EA(absl r=0 d=0 v=43da) dst=None */
        CALL(g_0043DA, 0x3ED6U);
    }
L_003ED6: ;
    ITR(0x3ED6U);
    { /* 003ED6 003ed6 jsr src=EA(absl r=0 d=0 v=1043a) dst=None */
        CALL(g_01043A, 0x3EDCU);
    }
L_003EDC: ;
    ITR(0x3EDCU);
    { /* 003EDC 003edc jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x3EE2U);
    }
L_003EE2: ;
    ITR(0x3EE2U);
    { /* 003EE2 003ee2 jsr src=EA(absl r=0 d=0 v=13b7a) dst=None */
        CALL(g_013B7A, 0x3EE8U);
    }
L_003EE8: ;
    ITR(0x3EE8U);
    { /* 003EE8 003ee8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_003EEA: ;
    ITR(0x3EEAU);
    { /* 003EEA 003eea move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_003EEC: ;
    ITR(0x3EECU);
    { /* 003EEC 003eec move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_003EF0: ;
    ITR(0x3EF0U);
    { /* 003EF0 003ef0 move.w src=EA(imm r=0 d=0 v=27) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x27U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003EF4: ;
    ITR(0x3EF4U);
    { /* 003EF4 003ef4 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x3EFAU);
    }
L_003EFA: ;
    ITR(0x3EFAU);
    { /* 003EFA 003efa move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_003EFC: ;
    ITR(0x3EFCU);
    { /* 003EFC 003efc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_003EFE: ;
    ITR(0x3EFEU);
    { /* 003EFE 003efe move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_003F00: ;
    ITR(0x3F00U);
    { /* 003F00 003f00 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_003F02: ;
    ITR(0x3F02U);
    { /* 003F02 003f02 move.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        SETW(d1, t1);
        }
    }
L_003F06: ;
    ITR(0x3F06U);
    { /* 003F06 003f06 move.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003F0A: ;
    ITR(0x3F0AU);
    { /* 003F0A 003f0a jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x3F10U);
    }
L_003F10: ;
    ITR(0x3F10U);
    { /* 003F10 003f10 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_003F12: ;
    ITR(0x3F12U);
    { /* 003F12 003f12 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003F14: ;
    ITR(0x3F14U);
    { /* 003F14 003f14 jsr src=EA(absl r=0 d=0 v=174ce) dst=None */
        CALL(g_0174CE, 0x3F1AU);
    }
L_003F1A: ;
    ITR(0x3F1AU);
    { /* 003F1A 003f1a clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003F1C: ;
    ITR(0x3F1CU);
    { /* 003F1C 003f1c lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2B2U;
    }
L_003F20: ;
    ITR(0x3F20U);
    { /* 003F20 003f20 jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x3F26U);
    }
L_003F26: ;
    ITR(0x3F26U);
    { /* 003F26 003f26 jmp src=EA(absw r=0 d=0 v=30f0) dst=None */
        { BUDGET_CHECK(0x30F0U); goto L_0030F0; }
    }
L_003F2A: ;
    ITR(0x3F2AU);
    { /* 003F2A 003f2a tst.w src=None dst=EA(absw r=0 d=0 v=3a2) */
        { uint32_t t = rd16(0x3A2U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003F2E: ;
    ITR(0x3F2EU);
    { /* 003F2E 003f2e bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x3DF4U); goto L_003DF4; }
    }
L_003F32: ;
    ITR(0x3F32U);
    { /* 003F32 003f32 jsr src=EA(absl r=0 d=0 v=134cc) dst=None */
        CALL(g_0134CC, 0x3F38U);
    }
L_003F38: ;
    ITR(0x3F38U);
    { /* 003F38 003f38 jsr src=EA(absl r=0 d=0 v=13b7a) dst=None */
        CALL(g_013B7A, 0x3F3EU);
    }
L_003F3E: ;
    ITR(0x3F3EU);
    { /* 003F3E 003f3e move.w src=EA(imm r=0 d=0 v=96) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x96U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003F42: ;
    ITR(0x3F42U);
    { /* 003F42 003f42 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x3F48U);
    }
L_003F48: ;
    ITR(0x3F48U);
    { /* 003F48 003f48 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x3F42U); goto L_003F42; }
        }
    }
L_003F4C: ;
    ITR(0x3F4CU);
    { /* 003F4C 003f4c move.w src=EA(imm r=0 d=0 v=15e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x15EU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003F50: ;
    ITR(0x3F50U);
    { /* 003F50 003f50 jsr src=EA(absl r=0 d=0 v=1e55a) dst=None */
        CALL(g_01E55A, 0x3F56U);
    }
L_003F56: ;
    ITR(0x3F56U);
    { /* 003F56 003f56 tst.w src=None dst=EA(absw r=0 d=0 v=3a8) */
        { uint32_t t = rd16(0x3A8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003F5A: ;
    ITR(0x3F5AU);
    { /* 003F5A 003f5a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x3B6EU); goto L_003B6E; }
    }
L_003F5E: ;
    ITR(0x3F5EU);
    { /* 003F5E 003f5e clr.w src=None dst=EA(absw r=0 d=0 v=3f8) */
        wr16(0x3F8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_003F62: ;
    ITR(0x3F62U);
    { /* 003F62 003f62 jsr src=EA(absl r=0 d=0 v=6732) dst=None */
        CALL(g_006732, 0x3F68U);
    }
L_003F68: ;
    ITR(0x3F68U);
    { /* 003F68 003f68 jsr src=EA(absl r=0 d=0 v=6890) dst=None */
        CALL(g_006890, 0x3F6EU);
    }
L_003F6E: ;
    ITR(0x3F6EU);
    { /* 003F6E 003f6e jmp src=EA(absl r=0 d=0 v=6368) dst=None */
        { g_006368(); if (ret_addr == 0x3224U) goto L_003224; return; }
    }
L_003F74: ;
    ITR(0x3F74U);
    { /* 003F74 003f74 lea.l src=EA(absl r=0 d=0 v=108a9) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x108A9U;
    }
L_003F7A: ;
    ITR(0x3F7AU);
    { /* 003F7A 003f7a jsr src=EA(absl r=0 d=0 v=1348c) dst=None */
        CALL(g_01348C, 0x3F80U);
    }
L_003F80: ;
    ITR(0x3F80U);
    { /* 003F80 003f80 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3f8) */
        { uint32_t t1 = 0x1U;
        wr16(0x3F8U, t1);
        }
    }
L_003F86: ;
    ITR(0x3F86U);
    { /* 003F86 003f86 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_003F88: ;
    ITR(0x3F88U);
    { /* 003F88 003f88 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x3F8EU);
    }
L_003F8E: ;
    ITR(0x3F8EU);
    { /* 003F8E 003f8e jmp src=EA(absl r=0 d=0 v=6368) dst=None */
        { g_006368(); if (ret_addr == 0x3224U) goto L_003224; return; }
    }
L_003F94: ;
    ITR(0x3F94U);
    { /* 003F94 003f94 jsr src=EA(absl r=0 d=0 v=5fe2) dst=None */
        CALL(g_005FE2, 0x3F9AU);
    }
L_003F9A: ;
    ITR(0x3F9AU);
    { /* 003F9A 003f9a jsr src=EA(absl r=0 d=0 v=18036) dst=None */
        CALL(g_018036, 0x3FA0U);
    }
L_003FA0: ;
    ITR(0x3FA0U);
    { /* 003FA0 003fa0 jsr src=EA(absl r=0 d=0 v=1a6c6) dst=None */
        CALL(g_01A6C6, 0x3FA6U);
    }
L_003FA6: ;
    ITR(0x3FA6U);
    { /* 003FA6 003fa6 jsr src=EA(absl r=0 d=0 v=1a934) dst=None */
        CALL(g_01A934, 0x3FACU);
    }
L_003FAC: ;
    ITR(0x3FACU);
    { /* 003FAC 003fac jsr src=EA(absl r=0 d=0 v=1a934) dst=None */
        CALL(g_01A934, 0x3FB2U);
    }
L_003FB2: ;
    ITR(0x3FB2U);
    { /* 003FB2 003fb2 jsr src=EA(absl r=0 d=0 v=19056) dst=None */
        CALL(g_019056, 0x3FB8U);
    }
L_003FB8: ;
    ITR(0x3FB8U);
    { /* 003FB8 003fb8 jsr src=EA(absl r=0 d=0 v=1922e) dst=None */
        CALL(g_01922E, 0x3FBEU);
    }
L_003FBE: ;
    ITR(0x3FBEU);
    { /* 003FBE 003fbe tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_003FC2: ;
    ITR(0x3FC2U);
    { /* 003FC2 003fc2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_003FD6;
    }
L_003FC4: ;
    ITR(0x3FC4U);
    { /* 003FC4 003fc4 jsr src=EA(absl r=0 d=0 v=43ca) dst=None */
        CALL(g_0043CA, 0x3FCAU);
    }
L_003FCA: ;
    ITR(0x3FCAU);
    { /* 003FCA 003fca jsr src=EA(absl r=0 d=0 v=4698) dst=None */
        CALL(g_004698, 0x3FD0U);
    }
L_003FD0: ;
    ITR(0x3FD0U);
    { /* 003FD0 003fd0 jsr src=EA(absl r=0 d=0 v=458e) dst=None */
        CALL(g_00458E, 0x3FD6U);
    }
L_003FD6: ;
    ITR(0x3FD6U);
    { /* 003FD6 003fd6 jsr src=EA(absl r=0 d=0 v=16094) dst=None */
        CALL(g_016094, 0x3FDCU);
    }
L_003FDC: ;
    ITR(0x3FDCU);
    { /* 003FDC 003fdc jsr src=EA(absl r=0 d=0 v=16254) dst=None */
        CALL(g_016254, 0x3FE2U);
    }
L_003FE2: ;
    ITR(0x3FE2U);
    { /* 003FE2 003fe2 jsr src=EA(absl r=0 d=0 v=87f0) dst=None */
        CALL(g_0087F0, 0x3FE8U);
    }
L_003FE8: ;
    ITR(0x3FE8U);
    { /* 003FE8 003fe8 move.l src=EA(imm r=0 d=0 v=e80) dst=EA(absw r=0 d=0 v=f16) */
        { uint32_t t1 = 0xE80U;
        wr32(0xF16U, t1);
        }
    }
L_003FF0: ;
    ITR(0x3FF0U);
    { /* 003FF0 003ff0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=38c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x38CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_003FF6: ;
    ITR(0x3FF6U);
    { /* 003FF6 003ff6 jsr src=EA(absl r=0 d=0 v=7338) dst=None */
        CALL(g_007338, 0x3FFCU);
    }
L_003FFC: ;
    ITR(0x3FFCU);
    { /* 003FFC 003ffc tst.w src=None dst=EA(absw r=0 d=0 v=3b8) */
        { uint32_t t = rd16(0x3B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004000: ;
    ITR(0x4000U);
    { /* 004000 004000 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00401A;
    }
L_004002: ;
    ITR(0x4002U);
    { /* 004002 004002 jsr src=EA(absl r=0 d=0 v=783a) dst=None */
        CALL(g_00783A, 0x4008U);
    }
L_004008: ;
    ITR(0x4008U);
    { /* 004008 004008 jsr src=EA(absl r=0 d=0 v=44b0) dst=None */
        CALL(g_0044B0, 0x400EU);
    }
L_00400E: ;
    ITR(0x400EU);
    { /* 00400E 00400e jsr src=EA(absl r=0 d=0 v=8418) dst=None */
        CALL(g_008418, 0x4014U);
    }
L_004014: ;
    ITR(0x4014U);
    { /* 004014 004014 jsr src=EA(absl r=0 d=0 v=1a18e) dst=None */
        CALL(g_01A18E, 0x401AU);
    }
L_00401A: ;
    ITR(0x401AU);
    { /* 00401A 00401a move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(absw r=0 d=0 v=418) */
        { uint32_t t1 = rd16(0x4D6U);
        wr16(0x418U, t1);
        }
    }
L_004020: ;
    ITR(0x4020U);
    { /* 004020 004020 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(absw r=0 d=0 v=41a) */
        { uint32_t t1 = rd16(0x4D8U);
        wr16(0x41AU, t1);
        }
    }
L_004026: ;
    ITR(0x4026U);
    { /* 004026 004026 move.l src=EA(imm r=0 d=0 v=3224) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x3224U;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00402C: ;
    ITR(0x402CU);
    { /* 00402C 00402c tst.w src=None dst=EA(absw r=0 d=0 v=424) */
        { uint32_t t = rd16(0x424U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_004030: ;
    ITR(0x4030U);
    { /* 004030 004030 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_004040;
    }
L_004032: ;
    ITR(0x4032U);
    { /* 004032 004032 cmpi.w src=EA(imm r=0 d=0 v=12) dst=EA(absw r=0 d=0 v=424) */
        { uint32_t t1 = 0x12U;
        uint32_t t4 = 0x424U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_004038: ;
    ITR(0x4038U);
    { /* 004038 004038 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x3F2AU); goto L_003F2A; }
    }
L_00403C: ;
    ITR(0x403CU);
    { /* 00403C 00403c bra src=None dst=None cc=0 */
        goto L_004096;
    }
L_004040: ;
    ITR(0x4040U);
    { /* 004040 004040 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004042: ;
    ITR(0x4042U);
    { /* 004042 004042 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004044: ;
    ITR(0x4044U);
    { /* 004044 004044 move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d1, t1);
        }
    }
L_004048: ;
    ITR(0x4048U);
    { /* 004048 004048 move.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00404C: ;
    ITR(0x404CU);
    { /* 00404C 00404c jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x4052U);
    }
L_004052: ;
    ITR(0x4052U);
    { /* 004052 004052 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_004054: ;
    ITR(0x4054U);
    { /* 004054 004054 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_004056: ;
    ITR(0x4056U);
    { /* 004056 004056 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_004058: ;
    ITR(0x4058U);
    { /* 004058 004058 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00405A: ;
    ITR(0x405AU);
    { /* 00405A 00405a move.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        SETW(d1, t1);
        }
    }
L_00405E: ;
    ITR(0x405EU);
    { /* 00405E 00405e move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_004062: ;
    ITR(0x4062U);
    { /* 004062 004062 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x4068U);
    }
L_004068: ;
    ITR(0x4068U);
    { /* 004068 004068 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00406A: ;
    ITR(0x406AU);
    { /* 00406A 00406a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00406C: ;
    ITR(0x406CU);
    { /* 00406C 00406c lea.l src=EA(absw r=0 d=0 v=146) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x146U;
    }
L_004070: ;
    ITR(0x4070U);
    { /* 004070 004070 lea.l src=EA(absw r=0 d=0 v=162) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x162U;
    }
L_004074: ;
    ITR(0x4074U);
    { /* 004074 004074 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x6U;
    }
L_004076: ;
    ITR(0x4076U);
    { /* 004076 004076 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_00407A: ;
    ITR(0x407AU);
    { /* 00407A 00407a move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_00407E: ;
    ITR(0x407EU);
    { /* 00407E 00407e sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_004082: ;
    ITR(0x4082U);
    { /* 004082 004082 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004086: ;
    ITR(0x4086U);
    { /* 004086 004086 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_004088: ;
    ITR(0x4088U);
    { /* 004088 004088 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00408A: ;
    ITR(0x408AU);
    { /* 00408A 00408a move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_00408C: ;
    ITR(0x408CU);
    { /* 00408C 00408c move.l src=EA(post r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a1; a1 += 4;
        wr32(t3, t1);
        }
    }
L_00408E: ;
    ITR(0x408EU);
    { /* 00408E 00408e dbcc.w src=None dst=EA(dn r=2 d=0 v=0) cc=1 */
        {
        SETW(d2, d2 - 1); if ((d2 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x4088U); goto L_004088; }
        }
    }
L_004092: ;
    ITR(0x4092U);
    { /* 004092 004092 clr.w src=None dst=EA(absw r=0 d=0 v=424) */
        wr16(0x424U, 0);
    }
L_004096: ;
    ITR(0x4096U);
    { /* 004096 004096 tst.w src=None dst=EA(absw r=0 d=0 v=424) */
        { uint32_t t = rd16(0x424U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00409A: ;
    ITR(0x409AU);
    { /* 00409A 00409a bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x4096U); goto L_004096; }
    }
L_00409C: ;
    ITR(0x409CU);
    { /* 00409C 00409c cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(absw r=0 d=0 v=424) */
        { uint32_t t1 = 0x11U;
        uint32_t t4 = 0x424U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0040A2: ;
    ITR(0x40A2U);
    { /* 0040A2 0040a2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0040D6;
    }
L_0040A6: ;
    ITR(0x40A6U);
    { /* 0040A6 0040a6 lea.l src=EA(absw r=0 d=0 v=162) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x162U;
    }
L_0040AA: ;
    ITR(0x40AAU);
    { /* 0040AA 0040aa moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
    }
L_0040AC: ;
    ITR(0x40ACU);
    { /* 0040AC 0040ac movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        }
    }
L_0040B0: ;
    ITR(0x40B0U);
    { /* 0040B0 0040b0 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0040B2: ;
    ITR(0x40B2U);
    { /* 0040B2 0040b2 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0040B4: ;
    ITR(0x40B4U);
    { /* 0040B4 0040b4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0040B6: ;
    ITR(0x40B6U);
    { /* 0040B6 0040b6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0040B8: ;
    ITR(0x40B8U);
    { /* 0040B8 0040b8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0040BA: ;
    ITR(0x40BAU);
    { /* 0040BA 0040ba move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0040BC: ;
    ITR(0x40BCU);
    { /* 0040BC 0040bc move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0040BE: ;
    ITR(0x40BEU);
    { /* 0040BE 0040be moveq.l src=EA(imm r=0 d=0 v=5b) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x5BU;
    }
L_0040C0: ;
    ITR(0x40C0U);
    { /* 0040C0 0040c0 add.w src=EA(absw r=0 d=0 v=424) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x424U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0040C4: ;
    ITR(0x40C4U);
    { /* 0040C4 0040c4 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_0040C8: ;
    ITR(0x40C8U);
    { /* 0040C8 0040c8 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x40CEU);
    }
L_0040CE: ;
    ITR(0x40CEU);
    { /* 0040CE 0040ce movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0040D2: ;
    ITR(0x40D2U);
    { /* 0040D2 0040d2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x40ACU); goto L_0040AC; }
        }
    }
L_0040D6: ;
    ITR(0x40D6U);
    { /* 0040D6 0040d6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=424) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x424U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0040DA: ;
    ITR(0x40DAU);
    { /* 0040DA 0040da cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=424) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x424U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0040E0: ;
    ITR(0x40E0U);
    { /* 0040E0 0040e0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0040F8;
    }
L_0040E2: ;
    ITR(0x40E2U);
    { /* 0040E2 0040e2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0040E4: ;
    ITR(0x40E4U);
    { /* 0040E4 0040e4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0040E6: ;
    ITR(0x40E6U);
    { /* 0040E6 0040e6 move.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        SETW(d1, t1);
        }
    }
L_0040EA: ;
    ITR(0x40EAU);
    { /* 0040EA 0040ea move.w src=EA(imm r=0 d=0 v=12) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x12U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0040EE: ;
    ITR(0x40EEU);
    { /* 0040EE 0040ee jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x40F4U);
    }
L_0040F4: ;
    ITR(0x40F4U);
    { /* 0040F4 0040f4 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0040F6: ;
    ITR(0x40F6U);
    { /* 0040F6 0040f6 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0040F8: ;
    ITR(0x40F8U);
    { /* 0040F8 0040f8 rts src=None dst=None */
        RTS();
    }
}

void g_005776(void)
{
    FN_ENTER(0x5776U);
L_005776: ;
    ITR(0x5776U);
    { /* 005776 005776 bsr src=None dst=None cc=1 */
        CALL(g_0057F6, 0x577AU);
    }
L_00577A: ;
    ITR(0x577AU);
    { /* 00577A 00577a movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a0;
    }
L_00577C: ;
    ITR(0x577CU);
    { /* 00577C 00577c lea.l src=EA(d16 r=2 d=48 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x30U);
    }
L_005780: ;
    ITR(0x5780U);
    { /* 005780 005780 moveq.l src=EA(imm r=0 d=0 v=11) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x11U;
    }
L_005782: ;
    ITR(0x5782U);
    { /* 005782 005782 andi.w src=EA(imm r=0 d=0 v=e000) dst=EA(d16 r=2 d=2 v=0) */
        { uint32_t t1 = 0xE000U;
        uint32_t t4 = (a2 + 0x2U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_005788: ;
    ITR(0x5788U);
    { /* 005788 005788 andi.w src=EA(imm r=0 d=0 v=700) dst=EA(d16 r=2 d=10 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t4 = (a2 + 0xAU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00578E: ;
    ITR(0x578EU);
    { /* 00578E 00578e lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_005792: ;
    ITR(0x5792U);
    { /* 005792 005792 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x5782U); goto L_005782; }
        }
    }
L_005796: ;
    ITR(0x5796U);
    { /* 005796 005796 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_00579C: ;
    ITR(0x579CU);
    { /* 00579C 00579c asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00579E: ;
    ITR(0x579EU);
    { /* 00579E 00579e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0057F4;
    }
L_0057A2: ;
    ITR(0x57A2U);
    { /* 0057A2 0057a2 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0057A4: ;
    ITR(0x57A4U);
    { /* 0057A4 0057a4 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0057A6: ;
    ITR(0x57A6U);
    { /* 0057A6 0057a6 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0057A8: ;
    ITR(0x57A8U);
    { /* 0057A8 0057a8 move.w src=EA(post r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_0057AA: ;
    ITR(0x57AAU);
    { /* 0057AA 0057aa cmpi.w src=EA(imm r=0 d=0 v=117) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x117U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0057AE: ;
    ITR(0x57AEU);
    { /* 0057AE 0057ae bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0057C2;
    }
L_0057B0: ;
    ITR(0x57B0U);
    { /* 0057B0 0057b0 cmpi.w src=EA(imm r=0 d=0 v=118) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x118U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0057B4: ;
    ITR(0x57B4U);
    { /* 0057B4 0057b4 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0057C2;
    }
L_0057B6: ;
    ITR(0x57B6U);
    { /* 0057B6 0057b6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0057BE;
    }
L_0057B8: ;
    ITR(0x57B8U);
    { /* 0057B8 0057b8 move.w src=EA(imm r=0 d=0 v=b7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xB7U;
        SETW(d2, t1);
        }
    }
L_0057BC: ;
    ITR(0x57BCU);
    { /* 0057BC 0057bc bra src=None dst=None cc=0 */
        goto L_0057C2;
    }
L_0057BE: ;
    ITR(0x57BEU);
    { /* 0057BE 0057be move.w src=EA(imm r=0 d=0 v=cc) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xCCU;
        SETW(d2, t1);
        }
    }
L_0057C2: ;
    ITR(0x57C2U);
    { /* 0057C2 0057c2 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a0;
    }
L_0057C4: ;
    ITR(0x57C4U);
    { /* 0057C4 0057c4 movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_0057C8: ;
    ITR(0x57C8U);
    { /* 0057C8 0057c8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_0057CA: ;
    ITR(0x57CAU);
    { /* 0057CA 0057ca adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_0057CC: ;
    ITR(0x57CCU);
    { /* 0057CC 0057cc addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_0057CE: ;
    ITR(0x57CEU);
    { /* 0057CE 0057ce move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_0057D0: ;
    ITR(0x57D0U);
    { /* 0057D0 0057d0 movea.l src=EA(post r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        a0 = rd32(t1);
    }
L_0057D2: ;
    ITR(0x57D2U);
    { /* 0057D2 0057d2 lea.l src=EA(d16 r=1 d=64 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x40U);
    }
L_0057D6: ;
    ITR(0x57D6U);
    { /* 0057D6 0057d6 moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x10U;
    }
L_0057D8: ;
    ITR(0x57D8U);
    { /* 0057D8 0057d8 sub.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0057DA: ;
    ITR(0x57DAU);
    { /* 0057DA 0057da asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0057DC: ;
    ITR(0x57DCU);
    { /* 0057DC 0057dc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_0057DE: ;
    ITR(0x57DEU);
    { /* 0057DE 0057de adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0057E0: ;
    ITR(0x57E0U);
    { /* 0057E0 0057e0 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x4U;
        FLAGS_LOGIC(d5, 0xFFFFFFFFU, 0x80000000U);
    }
L_0057E2: ;
    ITR(0x57E2U);
    { /* 0057E2 0057e2 movea.l src=EA(imm r=0 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x0U;
    }
L_0057E8: ;
    ITR(0x57E8U);
    { /* 0057E8 0057e8 movea.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x8U;
    }
L_0057EE: ;
    ITR(0x57EEU);
    { /* 0057EE 0057ee jsr src=EA(absl r=0 d=0 v=1fe7a) dst=None */
        CALL(g_01FE7A, 0x57F4U);
    }
L_0057F4: ;
    ITR(0x57F4U);
    { /* 0057F4 0057f4 rts src=None dst=None */
        RTS();
    }
}

void g_005A52(void)
{
    FN_ENTER(0x5A52U);
L_005A52: ;
    ITR(0x5A52U);
    { /* 005A52 005a52 lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_005A56: ;
    ITR(0x5A56U);
    { /* 005A56 005a56 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_005A5A: ;
    ITR(0x5A5AU);
    { /* 005A5A 005a5a moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x10U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_005A5C: ;
    ITR(0x5A5CU);
    { /* 005A5C 005a5c andi_ccr.b src=EA(imm r=0 d=0 v=0) dst=None */
        set_ccr(get_ccr() & 0x0);
    }
L_005A60: ;
    ITR(0x5A60U);
    { /* 005A60 005a60 bsr src=None dst=None cc=1 */
        CALL(g_005ABA, 0x5A64U);
    }
L_005A64: ;
    ITR(0x5A64U);
    { /* 005A64 005a64 rts src=None dst=None */
        RTS();
    }
}

void g_005ABA(void)
{
    FN_ENTER(0x5ABAU);
L_005ABA: ;
    ITR(0x5ABAU);
    { /* 005ABA 005aba abcd.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t s_ = (d7 & 0xFF);
        uint32_t d_ = (d1 & 0xFF);
        uint32_t r_ = bcd_add(s_, d_);
        SETB(d1, r_);
        }
    }
L_005ABC: ;
    ITR(0x5ABCU);
    { /* 005ABC 005abc clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_005ABE: ;
    ITR(0x5ABEU);
    { /* 005ABE 005abe abcd.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t s_ = (d7 & 0xFF);
        uint32_t d_ = (d2 & 0xFF);
        uint32_t r_ = bcd_add(s_, d_);
        SETB(d2, r_);
        }
    }
L_005AC0: ;
    ITR(0x5AC0U);
    { /* 005AC0 005ac0 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_005AC2: ;
    ITR(0x5AC2U);
    { /* 005AC2 005ac2 abcd.b src=EA(dn r=7 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t s_ = (d7 & 0xFF);
        uint32_t d_ = (d3 & 0xFF);
        uint32_t r_ = bcd_add(s_, d_);
        SETB(d3, r_);
        }
    }
L_005AC4: ;
    ITR(0x5AC4U);
    { /* 005AC4 005ac4 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=44e) */
        { uint32_t t1 = 0x1U;
        wr16(0x44EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005ACA: ;
    ITR(0x5ACAU);
    { /* 005ACA 005aca movem_to_mem.w src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 2; wr16(a0, d3 & 0xFFFF);
        a0 -= 2; wr16(a0, d2 & 0xFFFF);
        a0 -= 2; wr16(a0, d1 & 0xFFFF);
        a0 -= 2; wr16(a0, d0 & 0xFFFF);
        }
    }
L_005ACE: ;
    ITR(0x5ACEU);
    { /* 005ACE 005ace rts src=None dst=None */
        RTS();
    }
}

void g_005B04(void)
{
    FN_ENTER(0x5B04U);
L_005B04: ;
    ITR(0x5B04U);
    { /* 005B04 005b04 jsr src=EA(absl r=0 d=0 v=6834) dst=None */
        CALL(g_006834, 0x5B0AU);
    }
L_005B0A: ;
    ITR(0x5B0AU);
    { /* 005B0A 005b0a move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d2;
        d0 = t1;
        }
    }
L_005B0C: ;
    ITR(0x5B0CU);
    { /* 005B0C 005b0c cmp.l src=EA(absw r=0 d=0 v=e54) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xE54U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_005B10: ;
    ITR(0x5B10U);
    { /* 005B10 005b10 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_005B48;
    }
L_005B12: ;
    ITR(0x5B12U);
    { /* 005B12 005b12 lea.l src=EA(absl r=0 d=0 v=5bac) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5BACU;
    }
L_005B18: ;
    ITR(0x5B18U);
    { /* 005B18 005b18 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=3fa) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x3FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005B1C: ;
    ITR(0x5B1CU);
    { /* 005B1C 005b1c move.w src=EA(absw r=0 d=0 v=3fa) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x3FAU);
        SETW(d1, t1);
        }
    }
L_005B20: ;
    ITR(0x5B20U);
    { /* 005B20 005b20 move.l src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
        d2 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_005B24: ;
    ITR(0x5B24U);
    { /* 005B24 005b24 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_005B2E;
    }
L_005B26: ;
    ITR(0x5B26U);
    { /* 005B26 005b26 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=3fa) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x3FAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005B2A: ;
    ITR(0x5B2AU);
    { /* 005B2A 005b2a bsr src=None dst=None cc=1 */
        CALL(g_005BA6, 0x5B2EU);
    }
L_005B2E: ;
    ITR(0x5B2EU);
    { /* 005B2E 005b2e move.l src=EA(absw r=0 d=0 v=e54) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd32(0xE54U);
        d3 = t1;
        }
    }
L_005B32: ;
    ITR(0x5B32U);
    { /* 005B32 005b32 move.l src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=e54) */
        { uint32_t t1 = d2;
        wr32(0xE54U, t1);
        }
    }
L_005B36: ;
    ITR(0x5B36U);
    { /* 005B36 005b36 move.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        d2 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_005B38: ;
    ITR(0x5B38U);
    { /* 005B38 005b38 lea.l src=EA(absl r=0 d=0 v=5c60) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5C60U;
    }
L_005B3E: ;
    ITR(0x5B3EU);
    { /* 005B3E 005b3e lea.l src=EA(d16 r=0 d=18 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x12U);
    }
L_005B42: ;
    ITR(0x5B42U);
    { /* 005B42 005b42 bsr src=None dst=None cc=1 */
        CALL(g_005C28, 0x5B46U);
    }
L_005B46: ;
    ITR(0x5B46U);
    { /* 005B46 005b46 bsr src=None dst=None cc=1 */
        CALL(g_005AD0, 0x5B48U);
    }
L_005B48: ;
    ITR(0x5B48U);
    { /* 005B48 005b48 tst.w src=None dst=EA(absw r=0 d=0 v=3ae) */
        { uint32_t t = rd16(0x3AEU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_005B4C: ;
    ITR(0x5B4CU);
    { /* 005B4C 005b4c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_005B7E;
    }
L_005B4E: ;
    ITR(0x5B4EU);
    { /* 005B4E 005b4e cmp.l src=EA(absw r=0 d=0 v=e58) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xE58U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_005B52: ;
    ITR(0x5B52U);
    { /* 005B52 005b52 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_005B7E;
    }
L_005B54: ;
    ITR(0x5B54U);
    { /* 005B54 005b54 lea.l src=EA(absl r=0 d=0 v=5bc0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5BC0U;
    }
L_005B5A: ;
    ITR(0x5B5AU);
    { /* 005B5A 005b5a addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=3fc) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x3FCU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005B5E: ;
    ITR(0x5B5EU);
    { /* 005B5E 005b5e move.w src=EA(absw r=0 d=0 v=3fc) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x3FCU);
        SETW(d1, t1);
        }
    }
L_005B62: ;
    ITR(0x5B62U);
    { /* 005B62 005b62 move.l src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)));
        d2 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_005B66: ;
    ITR(0x5B66U);
    { /* 005B66 005b66 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_005B70;
    }
L_005B68: ;
    ITR(0x5B68U);
    { /* 005B68 005b68 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=3fc) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x3FCU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_005B6C: ;
    ITR(0x5B6CU);
    { /* 005B6C 005b6c bsr src=None dst=None cc=1 */
        CALL(g_005B80, 0x5B70U);
    }
L_005B70: ;
    ITR(0x5B70U);
    { /* 005B70 005b70 move.l src=EA(absw r=0 d=0 v=e58) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd32(0xE58U);
        d3 = t1;
        }
    }
L_005B74: ;
    ITR(0x5B74U);
    { /* 005B74 005b74 move.l src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=e58) */
        { uint32_t t1 = d2;
        wr32(0xE58U, t1);
        }
    }
L_005B78: ;
    ITR(0x5B78U);
    { /* 005B78 005b78 move.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        d2 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_005B7A: ;
    ITR(0x5B7AU);
    { /* 005B7A 005b7a bsr src=None dst=None cc=1 */
        CALL(g_005BD4, 0x5B7EU);
    }
L_005B7E: ;
    ITR(0x5B7EU);
    { /* 005B7E 005b7e rts src=None dst=None */
        RTS();
    }
}

void g_005E30(void)
{
    FN_ENTER(0x5E30U);
L_005E30: ;
    ITR(0x5E30U);
    { /* 005E30 005e30 move.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        SETW(d2, t1);
        }
    }
L_005E34: ;
    ITR(0x5E34U);
    { /* 005E34 005e34 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_005E36: ;
    ITR(0x5E36U);
    { /* 005E36 005e36 clr.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, 0);
    }
L_005E38: ;
    ITR(0x5E38U);
    { /* 005E38 005e38 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_005E3C: ;
    ITR(0x5E3CU);
    { /* 005E3C 005e3c move.w src=EA(imm r=0 d=0 v=1f3f) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1F3FU;
        SETW(d7, t1);
        }
    }
L_005E40: ;
    ITR(0x5E40U);
    { /* 005E40 005e40 moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFFFFFFFFU;
    }
L_005E42: ;
    ITR(0x5E42U);
    { /* 005E42 005e42 move.l src=EA(dn r=6 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d6;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        }
    }
L_005E44: ;
    ITR(0x5E44U);
    { /* 005E44 005e44 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x5E42U); goto L_005E42; }
        }
    }
L_005E48: ;
    ITR(0x5E48U);
    { /* 005E48 005e48 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=1088) */
        { uint32_t t1 = 0x1U;
        wr16(0x1088U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_005E4E: ;
    ITR(0x5E4EU);
    { /* 005E4E 005e4e jsr src=EA(absl r=0 d=0 v=1fafc) dst=None */
        CALL(g_01FAFC, 0x5E54U);
    }
L_005E54: ;
    ITR(0x5E54U);
    { /* 005E54 005e54 movea.l src=EA(absw r=0 d=0 v=110a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x110AU);
    }
L_005E58: ;
    ITR(0x5E58U);
    { /* 005E58 005e58 lea.l src=EA(absw r=0 d=0 v=58fe) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x58FEU;
    }
L_005E5C: ;
    ITR(0x5E5CU);
    { /* 005E5C 005e5c move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d0, t1);
        }
    }
L_005E60: ;
    ITR(0x5E60U);
    { /* 005E60 005e60 move.b src=EA(ind r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E62: ;
    ITR(0x5E62U);
    { /* 005E62 005e62 move.b src=EA(d16 r=0 d=2 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x2U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        }
    }
L_005E66: ;
    ITR(0x5E66U);
    { /* 005E66 005e66 move.b src=EA(d16 r=0 d=4 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x4U));
        uint32_t t2 = a1; a1 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
    { g_005E6A(); return; }
}

void g_006116(void)
{
    FN_ENTER(0x6116U);
L_006116: ;
    ITR(0x6116U);
    { /* 006116 006116 movea.l src=EA(absw r=0 d=0 v=f78) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF78U);
    }
L_00611A: ;
    ITR(0x611AU);
    { /* 00611A 00611a moveq.l src=EA(imm r=0 d=0 v=13) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x13U;
    }
L_00611C: ;
    ITR(0x611CU);
    { /* 00611C 00611c tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_006120: ;
    ITR(0x6120U);
    { /* 006120 006120 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_006166;
    }
L_006122: ;
    ITR(0x6122U);
    { /* 006122 006122 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_006124: ;
    ITR(0x6124U);
    { /* 006124 006124 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x611CU); goto L_00611C; }
        }
    }
L_006128: ;
    ITR(0x6128U);
    { /* 006128 006128 rts src=None dst=None */
        RTS();
    }
L_00612A: ;
    ITR(0x612AU);
    { /* 00612A 00612a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00612E: ;
    ITR(0x612EU);
    { /* 00612E 00612e cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a0 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006134: ;
    ITR(0x6134U);
    { /* 006134 006134 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00615E;
    }
L_006136: ;
    ITR(0x6136U);
    { /* 006136 006136 cmpi.w src=EA(imm r=0 d=0 v=6) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = (a0 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00613C: ;
    ITR(0x613CU);
    { /* 00613C 00613c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00615E;
    }
L_00613E: ;
    ITR(0x613EU);
    { /* 00613E 00613e move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_006140: ;
    ITR(0x6140U);
    { /* 006140 006140 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_006142: ;
    ITR(0x6142U);
    { /* 006142 006142 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_006146: ;
    ITR(0x6146U);
    { /* 006146 006146 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00614A: ;
    ITR(0x614AU);
    { /* 00614A 00614a move.w src=EA(imm r=0 d=0 v=45) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x45U;
        SETW(d2, t1);
        }
    }
L_00614E: ;
    ITR(0x614EU);
    { /* 00614E 00614e add.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_006152: ;
    ITR(0x6152U);
    { /* 006152 006152 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x6158U);
    }
L_006158: ;
    ITR(0x6158U);
    { /* 006158 006158 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00615A: ;
    ITR(0x615AU);
    { /* 00615A 00615a movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_00615C: ;
    ITR(0x615CU);
    { /* 00615C 00615c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_00615E: ;
    ITR(0x615EU);
    { /* 00615E 00615e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006164: ;
    ITR(0x6164U);
    { /* 006164 006164 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_006166: ;
    ITR(0x6166U);
    { /* 006166 006166 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00616A: ;
    ITR(0x616AU);
    { /* 00616A 00616a add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00616C: ;
    ITR(0x616CU);
    { /* 00616C 00616c tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00616E: ;
    ITR(0x616EU);
    { /* 00616E 00616e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0061A8;
    }
L_006170: ;
    ITR(0x6170U);
    { /* 006170 006170 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x612AU); goto L_00612A; }
    }
L_006172: ;
    ITR(0x6172U);
    { /* 006172 006172 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_006174: ;
    ITR(0x6174U);
    { /* 006174 006174 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_006178: ;
    ITR(0x6178U);
    { /* 006178 006178 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00617C: ;
    ITR(0x617CU);
    { /* 00617C 00617c cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006180: ;
    ITR(0x6180U);
    { /* 006180 006180 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00618A;
    }
L_006182: ;
    ITR(0x6182U);
    { /* 006182 006182 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006188: ;
    ITR(0x6188U);
    { /* 006188 006188 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_00618A: ;
    ITR(0x618AU);
    { /* 00618A 00618a move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00618C: ;
    ITR(0x618CU);
    { /* 00618C 00618c move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00618E: ;
    ITR(0x618EU);
    { /* 00618E 00618e bsr src=None dst=None cc=1 */
        CALL(g_0061E0, 0x6192U);
    }
L_006192: ;
    ITR(0x6192U);
    { /* 006192 006192 move.w src=EA(imm r=0 d=0 v=48) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x48U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006196: ;
    ITR(0x6196U);
    { /* 006196 006196 bsr src=None dst=None cc=1 */
        CALL(g_006256, 0x619AU);
    }
L_00619A: ;
    ITR(0x619AU);
    { /* 00619A 00619a jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x61A0U);
    }
L_0061A0: ;
    ITR(0x61A0U);
    { /* 0061A0 0061a0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0061A2: ;
    ITR(0x61A2U);
    { /* 0061A2 0061a2 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0061A4: ;
    ITR(0x61A4U);
    { /* 0061A4 0061a4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_0061A8: ;
    ITR(0x61A8U);
    { /* 0061A8 0061a8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a0, t1);
        }
    }
L_0061AA: ;
    ITR(0x61AAU);
    { /* 0061AA 0061aa sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0061AE: ;
    ITR(0x61AEU);
    { /* 0061AE 0061ae sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0061B2: ;
    ITR(0x61B2U);
    { /* 0061B2 0061b2 cmpi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0061B6: ;
    ITR(0x61B6U);
    { /* 0061B6 0061b6 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0061C2;
    }
L_0061B8: ;
    ITR(0x61B8U);
    { /* 0061B8 0061b8 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0061BE: ;
    ITR(0x61BEU);
    { /* 0061BE 0061be bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
L_0061C2: ;
    ITR(0x61C2U);
    { /* 0061C2 0061c2 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_0061C4: ;
    ITR(0x61C4U);
    { /* 0061C4 0061c4 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0061C6: ;
    ITR(0x61C6U);
    { /* 0061C6 0061c6 bsr src=None dst=None cc=1 */
        CALL(g_0061E0, 0x61CAU);
    }
L_0061CA: ;
    ITR(0x61CAU);
    { /* 0061CA 0061ca move.w src=EA(imm r=0 d=0 v=45) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x45U;
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0061CE: ;
    ITR(0x61CEU);
    { /* 0061CE 0061ce bsr src=None dst=None cc=1 */
        CALL(g_006256, 0x61D2U);
    }
L_0061D2: ;
    ITR(0x61D2U);
    { /* 0061D2 0061d2 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x61D8U);
    }
L_0061D8: ;
    ITR(0x61D8U);
    { /* 0061D8 0061d8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0061DA: ;
    ITR(0x61DAU);
    { /* 0061DA 0061da movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_0061DC: ;
    ITR(0x61DCU);
    { /* 0061DC 0061dc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6122U); goto L_006122; }
    }
}

void g_006732(void)
{
    FN_ENTER(0x6732U);
L_006732: ;
    ITR(0x6732U);
    { /* 006732 006732 bsr src=None dst=None cc=1 */
        CALL(g_006834, 0x6736U);
    }
L_006736: ;
    ITR(0x6736U);
    { /* 006736 006736 tst.w src=None dst=EA(absw r=0 d=0 v=3f8) */
        { uint32_t t = rd16(0x3F8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00673A: ;
    ITR(0x673AU);
    { /* 00673A 00673a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0067AA;
    }
L_00673E: ;
    ITR(0x673EU);
    { /* 00673E 00673e lea.l src=EA(absw r=0 d=0 v=53c) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x53CU;
    }
L_006742: ;
    ITR(0x6742U);
    { /* 006742 006742 lea.l src=EA(d16 r=0 d=16 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x10U);
    }
L_006746: ;
    ITR(0x6746U);
    { /* 006746 006746 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
    }
L_006748: ;
    ITR(0x6748U);
    { /* 006748 006748 cmp.l src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(a0);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00674A: ;
    ITR(0x674AU);
    { /* 00674A 00674a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_006762;
    }
L_00674C: ;
    ITR(0x674CU);
    { /* 00674C 00674c lea.l src=EA(d16 r=0 d=20 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x14U);
    }
L_006750: ;
    ITR(0x6750U);
    { /* 006750 006750 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x6748U); goto L_006748; }
        }
    }
L_006754: ;
    ITR(0x6754U);
    { /* 006754 006754 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=107c9) */
        { uint32_t t1 = 0x1U;
        wr8(0x107C9U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00675C: ;
    ITR(0x675CU);
    { /* 00675C 00675c bsr src=None dst=None cc=1 */
        CALL(g_0067AC, 0x6760U);
    }
L_006760: ;
    ITR(0x6760U);
    { /* 006760 006760 rts src=None dst=None */
        RTS();
    }
L_006762: ;
    ITR(0x6762U);
    { /* 006762 006762 lea.l src=EA(d16 r=0 d=4 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x4U);
    }
L_006766: ;
    ITR(0x6766U);
    { /* 006766 006766 lea.l src=EA(d16 r=0 d=-20 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xFFFFFFECU);
    }
L_00676A: ;
    ITR(0x676AU);
    { /* 00676A 00676a bsr src=None dst=None cc=1 */
        CALL(g_006808, 0x676EU);
    }
L_00676E: ;
    ITR(0x676EU);
    { /* 00676E 00676e move.l src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=16 v=0) */
        { uint32_t t1 = d2;
        wr32((a0 + 0x10U), t1);
        }
    }
L_006772: ;
    ITR(0x6772U);
    { /* 006772 006772 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006774: ;
    ITR(0x6774U);
    { /* 006774 006774 bsr src=None dst=None cc=1 */
        CALL(g_006AAE, 0x6778U);
    }
L_006778: ;
    ITR(0x6778U);
    { /* 006778 006778 move.l src=EA(imm r=0 d=0 v=685f) dst=EA(absw r=0 d=0 v=538) */
        { uint32_t t1 = 0x685FU;
        wr32(0x538U, t1);
        }
    }
L_006780: ;
    ITR(0x6780U);
    { /* 006780 006780 clr.w src=None dst=EA(absw r=0 d=0 v=534) */
        wr16(0x534U, 0);
    }
L_006784: ;
    ITR(0x6784U);
    { /* 006784 006784 move.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=536) */
        { uint32_t t1 = 0x8U;
        wr16(0x536U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00678A: ;
    ITR(0x678AU);
    { /* 00678A 00678a jsr src=EA(absl r=0 d=0 v=6ade) dst=None */
        CALL(g_006ADE, 0x6790U);
    }
L_006790: ;
    ITR(0x6790U);
    { /* 006790 006790 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_006792: ;
    ITR(0x6792U);
    { /* 006792 006792 movea.l src=EA(absw r=0 d=0 v=526) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x526U);
    }
L_006796: ;
    ITR(0x6796U);
    { /* 006796 006796 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_006798: ;
    ITR(0x6798U);
    { /* 006798 006798 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00679A: ;
    ITR(0x679AU);
    { /* 00679A 00679a move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00679C: ;
    ITR(0x679CU);
    { /* 00679C 00679c move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a0; a0 += 4;
        wr32(t3, t1);
        }
    }
L_00679E: ;
    ITR(0x679EU);
    { /* 00679E 00679e move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=107c9) */
        { uint32_t t1 = 0x1U;
        wr8(0x107C9U, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0067A6: ;
    ITR(0x67A6U);
    { /* 0067A6 0067a6 bsr src=None dst=None cc=1 */
        CALL(g_0067AC, 0x67AAU);
    }
L_0067AA: ;
    ITR(0x67AAU);
    { /* 0067AA 0067aa rts src=None dst=None */
        RTS();
    }
}

void g_0069A0(void)
{
    FN_ENTER(0x69A0U);
L_0069A0: ;
    ITR(0x69A0U);
    { /* 0069A0 0069a0 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d1);
        a7 -= 4; wr32(a7, d0);
        }
    }
L_0069A4: ;
    ITR(0x69A4U);
    { /* 0069A4 0069a4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_0069A6: ;
    ITR(0x69A6U);
    { /* 0069A6 0069a6 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0069A8: ;
    ITR(0x69A8U);
    { /* 0069A8 0069a8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0069C0;
    }
L_0069AA: ;
    ITR(0x69AAU);
    { /* 0069AA 0069aa add.w src=EA(absw r=0 d=0 v=3ee) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3EEU);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0069AE: ;
    ITR(0x69AEU);
    { /* 0069AE 0069ae movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_0069B2: ;
    ITR(0x69B2U);
    { /* 0069B2 0069b2 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x69B8U);
    }
L_0069B8: ;
    ITR(0x69B8U);
    { /* 0069B8 0069b8 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_0069BC: ;
    ITR(0x69BCU);
    { /* 0069BC 0069bc addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0069BE: ;
    ITR(0x69BEU);
    { /* 0069BE 0069be bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x69A4U); goto L_0069A4; }
    }
L_0069C0: ;
    ITR(0x69C0U);
    { /* 0069C0 0069c0 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = rd32(ad); ad += 4;
        d1 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0069C4: ;
    ITR(0x69C4U);
    { /* 0069C4 0069c4 rts src=None dst=None */
        RTS();
    }
}

void g_006E3A(void)
{
    FN_ENTER(0x6E3AU);
L_006E3A: ;
    ITR(0x6E3AU);
    { /* 006E3A 006e3a ext.l src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = SX16(d1);
    }
L_006E3C: ;
    ITR(0x6E3CU);
    { /* 006E3C 006e3c lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_006E3E: ;
    ITR(0x6E3EU);
    { /* 006E3E 006e3e lsl.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d1, 7, 32);
        d1 = t1;
        }
    }
L_006E40: ;
    ITR(0x6E40U);
    { /* 006E40 006e40 ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_006E42: ;
    ITR(0x6E42U);
    { /* 006E42 006e42 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_006E44: ;
    ITR(0x6E44U);
    { /* 006E44 006e44 lsl.l src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, d2, 7, 32);
        d2 = t1;
        }
    }
L_006E46: ;
    ITR(0x6E46U);
    { /* 006E46 006e46 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a0;
    }
L_006E48: ;
    ITR(0x6E48U);
    { /* 006E48 006e48 move.l src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d1;
        d4 = t1;
        }
    }
L_006E4A: ;
    ITR(0x6E4AU);
    { /* 006E4A 006e4a move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d2;
        d3 = t1;
        }
    }
L_006E4C: ;
    ITR(0x6E4CU);
    { /* 006E4C 006e4c add.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d3 = t3;
        }
    }
L_006E4E: ;
    ITR(0x6E4EU);
    { /* 006E4E 006e4e lea.l src=EA(pcd r=0 d=0 v=6f52) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x6F52U;
    }
L_006E52: ;
    ITR(0x6E52U);
    { /* 006E52 006e52 lea.l src=EA(pcd r=0 d=0 v=6f32) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x6F32U;
    }
L_006E56: ;
    ITR(0x6E56U);
    { /* 006E56 006e56 cmpi.w src=EA(imm r=0 d=0 v=6432) dst=EA(absl r=0 d=0 v=1ed84) */
        { uint32_t t1 = 0x6432U;
        uint32_t t4 = 0x1ED84U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_006E5E: ;
    ITR(0x6E5EU);
    { /* 006E5E 006e5e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006E70;
    }
L_006E60: ;
    ITR(0x6E60U);
    { /* 006E60 006e60 cmpi.l src=EA(imm r=0 d=0 v=474f3100) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x474F3100U;
        uint32_t t4 = a0;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_006E66: ;
    ITR(0x6E66U);
    { /* 006E66 006e66 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006E80;
    }
L_006E68: ;
    ITR(0x6E68U);
    { /* 006E68 006e68 move.l src=EA(imm r=0 d=0 v=474f3100) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x474F3100U;
        wr32(a0, t1);
        }
    }
L_006E6E: ;
    ITR(0x6E6EU);
    { /* 006E6E 006e6e bra src=None dst=None cc=0 */
        goto L_006EB0;
    }
L_006E70: ;
    ITR(0x6E70U);
    { /* 006E70 006e70 cmpi.l src=EA(imm r=0 d=0 v=474f3200) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x474F3200U;
        uint32_t t4 = a0;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_006E76: ;
    ITR(0x6E76U);
    { /* 006E76 006e76 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006E80;
    }
L_006E78: ;
    ITR(0x6E78U);
    { /* 006E78 006e78 move.l src=EA(imm r=0 d=0 v=474f3200) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x474F3200U;
        wr32(a0, t1);
        }
    }
L_006E7E: ;
    ITR(0x6E7EU);
    { /* 006E7E 006e7e bra src=None dst=None cc=0 */
        goto L_006EB0;
    }
L_006E80: ;
    ITR(0x6E80U);
    { /* 006E80 006e80 tst.l src=None dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t = rd32(a2);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_006E82: ;
    ITR(0x6E82U);
    { /* 006E82 006e82 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_006EB0;
    }
L_006E86: ;
    ITR(0x6E86U);
    { /* 006E86 006e86 cmp.l src=EA(ind r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32(a2);
        uint32_t t2 = d4;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_006E88: ;
    ITR(0x6E88U);
    { /* 006E88 006e88 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_006EB0;
    }
L_006E8C: ;
    ITR(0x6E8CU);
    { /* 006E8C 006e8c cmp.l src=EA(d16 r=2 d=4 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32((a2 + 0x4U));
        uint32_t t2 = d4;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_006E90: ;
    ITR(0x6E90U);
    { /* 006E90 006e90 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_006EB0;
    }
L_006E94: ;
    ITR(0x6E94U);
    { /* 006E94 006e94 cmp.l src=EA(d16 r=2 d=4 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd32((a2 + 0x4U));
        uint32_t t2 = d3;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_006E98: ;
    ITR(0x6E98U);
    { /* 006E98 006e98 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_006EB0;
    }
L_006E9C: ;
    ITR(0x6E9CU);
    { /* 006E9C 006e9c sub.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d3 = t3;
        }
    }
L_006E9E: ;
    ITR(0x6E9EU);
    { /* 006E9E 006e9e sub.l src=EA(ind r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd32(a2);
        uint32_t t2 = d4;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d4 = t3;
        }
    }
L_006EA0: ;
    ITR(0x6EA0U);
    { /* 006EA0 006ea0 movea.l src=EA(dn r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = d4;
    }
L_006EA2: ;
    ITR(0x6EA2U);
    { /* 006EA2 006ea2 adda.l src=EA(pcd r=0 d=0 v=6f5e) dst=EA(an r=1 d=0 v=0) */
        a1 += rd32(0x6F5EU);
    }
L_006EA6: ;
    ITR(0x6EA6U);
    { /* 006EA6 006ea6 move.b src=EA(post r=1 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        uint32_t t2 = a1; a1 += 1;
        { uint32_t t1 = rd8(t2);
        uint32_t t3 = a4; a4 += 1;
        wr8(t3, t1);
        }
    }
L_006EA8: ;
    ITR(0x6EA8U);
    { /* 006EA8 006ea8 subq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d3 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_006EAA: ;
    ITR(0x6EAAU);
    { /* 006EAA 006eaa bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x6EA6U); goto L_006EA6; }
    }
L_006EAC: ;
    ITR(0x6EACU);
    { /* 006EAC 006eac clr.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = 0;
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_006EAE: ;
    ITR(0x6EAEU);
    { /* 006EAE 006eae rts src=None dst=None */
        RTS();
    }
L_006EB0: ;
    ITR(0x6EB0U);
    { /* 006EB0 006eb0 sub.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = d4;
        uint32_t t2 = d3;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d3 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_006EB2: ;
    ITR(0x6EB2U);
    { /* 006EB2 006eb2 lea.l src=EA(pcd r=0 d=0 v=6f36) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x6F36U;
    }
L_006EB6: ;
    ITR(0x6EB6U);
    { /* 006EB6 006eb6 move.b src=EA(pcd r=0 d=0 v=6f66) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x6F66U);
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_006EBA: ;
    ITR(0x6EBAU);
    { /* 006EBA 006eba bcc src=None dst=None cc=7 */
        if (COND_7) goto L_006EE6;
    }
L_006EBC: ;
    ITR(0x6EBCU);
    { /* 006EBC 006ebc clr.l src=None dst=EA(ind r=2 d=0 v=0) */
        wr32(a2, 0);
    }
L_006EBE: ;
    ITR(0x6EBEU);
    { /* 006EBE 006ebe move.l src=EA(pcd r=0 d=0 v=6f5a) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = rd32(0x6F5AU);
        wr32((a2 + 0x4U), t1);
        }
    }
L_006EC4: ;
    ITR(0x6EC4U);
    { /* 006EC4 006ec4 move.l src=EA(pcd r=0 d=0 v=6f5e) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x6F5EU);
        wr32(a0, t1);
        }
    }
L_006EC8: ;
    ITR(0x6EC8U);
    { /* 006EC8 006ec8 clr.l src=None dst=EA(d16 r=0 d=4 v=0) */
        wr32((a0 + 0x4U), 0);
    }
L_006ECC: ;
    ITR(0x6ECCU);
    { /* 006ECC 006ecc move.l src=EA(pcd r=0 d=0 v=6f5a) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = rd32(0x6F5AU);
        wr32((a0 + 0x8U), t1);
        }
    }
L_006ED2: ;
    ITR(0x6ED2U);
    { /* 006ED2 006ed2 move.l src=EA(pcd r=0 d=0 v=6f32) dst=EA(d16 r=0 d=14 v=0) */
        { uint32_t t1 = rd32(0x6F32U);
        wr32((a0 + 0xEU), t1);
        }
    }
L_006ED8: ;
    ITR(0x6ED8U);
    { /* 006ED8 006ed8 movea.l src=EA(pcd r=0 d=0 v=6fe2) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x6FE2U);
    }
L_006EDC: ;
    ITR(0x6EDCU);
    { /* 006EDC 006edc move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006EE0: ;
    ITR(0x6EE0U);
    { /* 006EE0 006ee0 jsr src=EA(idx r=1 d=0 v=0) dst=None */
        CALL_DYN((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)), 0x6EE4U);
    }
L_006EE4: ;
    ITR(0x6EE4U);
    { /* 006EE4 006ee4 bra src=None dst=None cc=0 */
        goto L_006F2E;
    }
L_006EE6: ;
    ITR(0x6EE6U);
    { /* 006EE6 006ee6 move.l src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = d4;
        wr32((a0 + 0x4U), t1);
        }
    }
L_006EEA: ;
    ITR(0x6EEAU);
    { /* 006EEA 006eea move.l src=EA(dn r=4 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d4;
        wr32(a2, t1);
        }
    }
L_006EEC: ;
    ITR(0x6EECU);
    { /* 006EEC 006eec move.l src=EA(pcd r=0 d=0 v=6f62) dst=EA(d16 r=0 d=8 v=0) */
        { uint32_t t1 = rd32(0x6F62U);
        wr32((a0 + 0x8U), t1);
        }
    }
L_006EF2: ;
    ITR(0x6EF2U);
    { /* 006EF2 006ef2 move.l src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = d4;
        d2 = t1;
        }
    }
L_006EF4: ;
    ITR(0x6EF4U);
    { /* 006EF4 006ef4 add.l src=EA(pcd r=0 d=0 v=6f62) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x6F62U);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d2 = t3;
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_006EF8: ;
    ITR(0x6EF8U);
    { /* 006EF8 006ef8 cmp.l src=EA(pcd r=0 d=0 v=6f5a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x6F5AU);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_006EFC: ;
    ITR(0x6EFCU);
    { /* 006EFC 006efc bcc src=None dst=None cc=15 */
        if (COND_15) goto L_006F12;
    }
L_006EFE: ;
    ITR(0x6EFEU);
    { /* 006EFE 006efe move.l src=EA(pcd r=0 d=0 v=6f5a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x6F5AU);
        d2 = t1;
        }
    }
L_006F02: ;
    ITR(0x6F02U);
    { /* 006F02 006f02 move.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d2;
        d0 = t1;
        }
    }
L_006F04: ;
    ITR(0x6F04U);
    { /* 006F04 006f04 sub.l src=EA(pcd r=0 d=0 v=6f62) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x6F62U);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_006F08: ;
    ITR(0x6F08U);
    { /* 006F08 006f08 move.l src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = d0;
        wr32((a0 + 0x4U), t1);
        }
    }
L_006F0C: ;
    ITR(0x6F0CU);
    { /* 006F0C 006f0c move.l src=EA(dn r=0 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        wr32(a2, t1);
        }
    }
L_006F0E: ;
    ITR(0x6F0EU);
    { /* 006F0E 006f0e sub.l src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = d4;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d4 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_006F10: ;
    ITR(0x6F10U);
    { /* 006F10 006f10 bra src=None dst=None cc=0 */
        goto L_006F14;
    }
L_006F12: ;
    ITR(0x6F12U);
    { /* 006F12 006f12 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x0U;
    }
L_006F14: ;
    ITR(0x6F14U);
    { /* 006F14 006f14 move.l src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=2 d=4 v=0) */
        { uint32_t t1 = d2;
        wr32((a2 + 0x4U), t1);
        }
    }
L_006F18: ;
    ITR(0x6F18U);
    { /* 006F18 006f18 move.l src=EA(pcd r=0 d=0 v=6f5e) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x6F5EU);
        wr32(a0, t1);
        }
    }
L_006F1C: ;
    ITR(0x6F1CU);
    { /* 006F1C 006f1c move.l src=EA(pcd r=0 d=0 v=6f32) dst=EA(d16 r=0 d=14 v=0) */
        { uint32_t t1 = rd32(0x6F32U);
        wr32((a0 + 0xEU), t1);
        }
    }
L_006F22: ;
    ITR(0x6F22U);
    { /* 006F22 006f22 movea.l src=EA(pcd r=0 d=0 v=6fe2) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0x6FE2U);
    }
L_006F26: ;
    ITR(0x6F26U);
    { /* 006F26 006f26 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_006F2A: ;
    ITR(0x6F2AU);
    { /* 006F2A 006f2a jsr src=EA(idx r=1 d=0 v=0) dst=None */
        CALL_DYN((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d1)), 0x6F2EU);
    }
L_006F2E: ;
    ITR(0x6F2EU);
    { /* 006F2E 006f2e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x6EA0U); goto L_006EA0; }
    }
}

void g_0075E6(void)
{
    FN_ENTER(0x75E6U);
    goto L_0075E6;
L_0075BC: ;
    ITR(0x75BCU);
    { /* 0075BC 0075bc move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_0075BE: ;
    ITR(0x75BEU);
    { /* 0075BE 0075be move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_0075C2: ;
    ITR(0x75C2U);
    { /* 0075C2 0075c2 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0075C6: ;
    ITR(0x75C6U);
    { /* 0075C6 0075c6 move.b src=EA(d16 r=3 d=19 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x13U));
        SETB(d4, t1);
        }
    }
L_0075CA: ;
    ITR(0x75CAU);
    { /* 0075CA 0075ca ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_0075CC: ;
    ITR(0x75CCU);
    { /* 0075CC 0075cc asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_0075CE: ;
    ITR(0x75CEU);
    { /* 0075CE 0075ce addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0075D0: ;
    ITR(0x75D0U);
    { /* 0075D0 0075d0 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_0075D4: ;
    ITR(0x75D4U);
    { /* 0075D4 0075d4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x1U;
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
L_0075D6: ;
    ITR(0x75D6U);
    { /* 0075D6 0075d6 jsr src=EA(absl r=0 d=0 v=19826) dst=None */
        CALL(g_019826, 0x75DCU);
    }
L_0075DC: ;
    ITR(0x75DCU);
    { /* 0075DC 0075dc movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_0075E0: ;
    ITR(0x75E0U);
    { /* 0075E0 0075e0 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_0075E4: ;
    ITR(0x75E4U);
    { /* 0075E4 0075e4 rts src=None dst=None */
        RTS();
    }
L_0075E6: ;
    ITR(0x75E6U);
    { /* 0075E6 0075e6 tst.b src=None dst=EA(d16 r=3 d=19 v=0) */
        { uint32_t t = rd8((a3 + 0x13U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0075EA: ;
    ITR(0x75EAU);
    { /* 0075EA 0075ea bcc src=None dst=None cc=7 */
        if (COND_7) goto L_007632;
    }
L_0075EC: ;
    ITR(0x75ECU);
    { /* 0075EC 0075ec subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0xCU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0075F0: ;
    ITR(0x75F0U);
    { /* 0075F0 0075f0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_007632;
    }
L_0075F2: ;
    ITR(0x75F2U);
    { /* 0075F2 0075f2 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_0075F6: ;
    ITR(0x75F6U);
    { /* 0075F6 0075f6 move.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETB(d3, t1);
        }
    }
L_0075FA: ;
    ITR(0x75FAU);
    { /* 0075FA 0075fa sub.b src=EA(d16 r=3 d=19 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x13U));
        uint32_t t2 = (d3 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d3, t3);
        }
    }
L_0075FE: ;
    ITR(0x75FEU);
    { /* 0075FE 0075fe ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_007600: ;
    ITR(0x7600U);
    { /* 007600 007600 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_007602: ;
    ITR(0x7602U);
    { /* 007602 007602 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a5 + 0xCU), t1);
        }
    }
L_007606: ;
    ITR(0x7606U);
    { /* 007606 007606 tst.b src=None dst=EA(d16 r=3 d=18 v=0) */
        { uint32_t t = rd8((a3 + 0x12U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_00760A: ;
    ITR(0x760AU);
    { /* 00760A 00760a bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x75BCU); goto L_0075BC; }
    }
L_00760C: ;
    ITR(0x760CU);
    { /* 00760C 00760c move.b src=EA(d16 r=3 d=19 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a3 + 0x13U));
        SETB(d3, t1);
        }
    }
L_007610: ;
    ITR(0x7610U);
    { /* 007610 007610 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_007612: ;
    ITR(0x7612U);
    { /* 007612 007612 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_007614: ;
    ITR(0x7614U);
    { /* 007614 007614 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_007616: ;
    ITR(0x7616U);
    { /* 007616 007616 tst.w src=None dst=EA(d16 r=5 d=10 v=0) */
        { uint32_t t = rd16((a5 + 0xAU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00761A: ;
    ITR(0x761AU);
    { /* 00761A 00761a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_007634;
    }
L_00761C: ;
    ITR(0x761CU);
    { /* 00761C 00761c neg.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d3, t2);
        }
    }
L_00761E: ;
    ITR(0x761EU);
    { /* 00761E 00761e move.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=462) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16(0x462U, t1);
        }
    }
L_007622: ;
    ITR(0x7622U);
    { /* 007622 007622 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_007624: ;
    ITR(0x7624U);
    { /* 007624 007624 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_007628: ;
    ITR(0x7628U);
    { /* 007628 007628 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00762A: ;
    ITR(0x762AU);
    { /* 00762A 00762a bsr src=None dst=None cc=1 */
        CALL(g_00608E, 0x762EU);
    }
L_00762E: ;
    ITR(0x762EU);
    { /* 00762E 00762e movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_007632: ;
    ITR(0x7632U);
    { /* 007632 007632 rts src=None dst=None */
        RTS();
    }
L_007634: ;
    ITR(0x7634U);
    { /* 007634 007634 move.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=462) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16(0x462U, t1);
        }
    }
L_007638: ;
    ITR(0x7638U);
    { /* 007638 007638 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00763A: ;
    ITR(0x763AU);
    { /* 00763A 00763a move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00763E: ;
    ITR(0x763EU);
    { /* 00763E 00763e addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_007642: ;
    ITR(0x7642U);
    { /* 007642 007642 bsr src=None dst=None cc=1 */
        CALL(g_0060D2, 0x7646U);
    }
L_007646: ;
    ITR(0x7646U);
    { /* 007646 007646 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00764A: ;
    ITR(0x764AU);
    { /* 00764A 00764a rts src=None dst=None */
        RTS();
    }
}

void g_00764E(void)
{
    FN_ENTER(0x764EU);
    goto L_00764E;
L_00764C: ;
    ITR(0x764CU);
    { /* 00764C 00764c rts src=None dst=None */
        RTS();
    }
L_00764E: ;
    ITR(0x764EU);
    { /* 00764E 00764e move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_007650: ;
    ITR(0x7650U);
    { /* 007650 007650 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_007652: ;
    ITR(0x7652U);
    { /* 007652 007652 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_007656: ;
    ITR(0x7656U);
    { /* 007656 007656 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00765A: ;
    ITR(0x765AU);
    { /* 00765A 00765a jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x7660U);
    }
L_007660: ;
    ITR(0x7660U);
    { /* 007660 007660 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_007662: ;
    ITR(0x7662U);
    { /* 007662 007662 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_007664: ;
    ITR(0x7664U);
    { /* 007664 007664 bsr src=None dst=None cc=1 */
        CALL(g_0076DA, 0x7668U);
    }
L_007668: ;
    ITR(0x7668U);
    { /* 007668 007668 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x764CU); goto L_00764C; }
    }
L_00766A: ;
    ITR(0x766AU);
    { /* 00766A 00766a move.w src=EA(ind r=5 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00766C: ;
    ITR(0x766CU);
    { /* 00766C 00766c move.w src=EA(d16 r=5 d=2 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_007670: ;
    ITR(0x7670U);
    { /* 007670 007670 move.w src=EA(imm r=0 d=0 v=7) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_007674: ;
    ITR(0x7674U);
    { /* 007674 007674 move.w src=EA(imm r=0 d=0 v=fffb) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0xFFFBU;
        wr16((a5 + 0x6U), t1);
        }
    }
L_00767A: ;
    ITR(0x767AU);
    { /* 00767A 00767a move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=7684) */
        { uint32_t t1 = 0x1U;
        wr16(0x7684U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_007682: ;
    ITR(0x7682U);
    { /* 007682 007682 rts src=None dst=None */
        RTS();
    }
}

void g_0076C2(void)
{
    FN_ENTER(0x76C2U);
L_0076C2: ;
    ITR(0x76C2U);
    { /* 0076C2 0076c2 clr.w src=None dst=EA(absw r=0 d=0 v=7684) */
        wr16(0x7684U, 0);
    }
L_0076C6: ;
    ITR(0x76C6U);
    { /* 0076C6 0076c6 lea.l src=EA(absw r=0 d=0 v=7686) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x7686U;
    }
L_0076CA: ;
    ITR(0x76CAU);
    { /* 0076CA 0076ca moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFFFFFFFFU;
    }
L_0076CC: ;
    ITR(0x76CCU);
    { /* 0076CC 0076cc move.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        SETW(d1, t1);
        }
    }
L_0076D0: ;
    ITR(0x76D0U);
    { /* 0076D0 0076d0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_0076D2: ;
    ITR(0x76D2U);
    { /* 0076D2 0076d2 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0076D4: ;
    ITR(0x76D4U);
    { /* 0076D4 0076d4 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x76D0U); goto L_0076D0; }
        }
    }
L_0076D8: ;
    ITR(0x76D8U);
    { /* 0076D8 0076d8 rts src=None dst=None */
        RTS();
    }
}

void g_0076DA(void)
{
    FN_ENTER(0x76DAU);
L_0076DA: ;
    ITR(0x76DAU);
    { /* 0076DA 0076da lea.l src=EA(absw r=0 d=0 v=7686) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x7686U;
    }
L_0076DE: ;
    ITR(0x76DEU);
    { /* 0076DE 0076de move.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        SETW(d0, t1);
        }
    }
L_0076E2: ;
    ITR(0x76E2U);
    { /* 0076E2 0076e2 tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0076E6: ;
    ITR(0x76E6U);
    { /* 0076E6 0076e6 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0076F4;
    }
L_0076E8: ;
    ITR(0x76E8U);
    { /* 0076E8 0076e8 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_0076EA: ;
    ITR(0x76EAU);
    { /* 0076EA 0076ea dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x76E2U); goto L_0076E2; }
        }
    }
L_0076EE: ;
    ITR(0x76EEU);
    { /* 0076EE 0076ee move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0076F2: ;
    ITR(0x76F2U);
    { /* 0076F2 0076f2 rtr src=None dst=None */
        RTR();
    }
L_0076F4: ;
    ITR(0x76F4U);
    { /* 0076F4 0076f4 clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0076F6: ;
    ITR(0x76F6U);
    { /* 0076F6 0076f6 rtr src=None dst=None */
        RTR();
    }
}

void g_0076FA(void)
{
    FN_ENTER(0x76FAU);
    goto L_0076FA;
L_0076F8: ;
    ITR(0x76F8U);
    { /* 0076F8 0076f8 rts src=None dst=None */
        RTS();
    }
L_0076FA: ;
    ITR(0x76FAU);
    { /* 0076FA 0076fa tst.w src=None dst=EA(absw r=0 d=0 v=7684) */
        { uint32_t t = rd16(0x7684U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0076FE: ;
    ITR(0x76FEU);
    { /* 0076FE 0076fe bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x76F8U); goto L_0076F8; }
    }
L_007700: ;
    ITR(0x7700U);
    { /* 007700 007700 lea.l src=EA(absw r=0 d=0 v=7686) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x7686U;
    }
L_007704: ;
    ITR(0x7704U);
    { /* 007704 007704 move.w src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x9U;
        SETW(d7, t1);
        }
    }
L_007708: ;
    ITR(0x7708U);
    { /* 007708 007708 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00770A: ;
    ITR(0x770AU);
    { /* 00770A 00770a movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00770E: ;
    ITR(0x770EU);
    { /* 00770E 00770e tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_007710: ;
    ITR(0x7710U);
    { /* 007710 007710 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_007740;
    }
L_007712: ;
    ITR(0x7712U);
    { /* 007712 007712 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_007714: ;
    ITR(0x7714U);
    { /* 007714 007714 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_007718: ;
    ITR(0x7718U);
    { /* 007718 007718 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00771C: ;
    ITR(0x771CU);
    { /* 00771C 00771c addi.w src=EA(imm r=0 d=0 v=64) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x64U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_007720: ;
    ITR(0x7720U);
    { /* 007720 007720 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_007722: ;
    ITR(0x7722U);
    { /* 007722 007722 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_007724: ;
    ITR(0x7724U);
    { /* 007724 007724 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_007726: ;
    ITR(0x7726U);
    { /* 007726 007726 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x772CU);
    }
L_00772C: ;
    ITR(0x772CU);
    { /* 00772C 00772c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_00772E: ;
    ITR(0x772EU);
    { /* 00772E 00772e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_007730: ;
    ITR(0x7730U);
    { /* 007730 007730 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_007732: ;
    ITR(0x7732U);
    { /* 007732 007732 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-2 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_007736: ;
    ITR(0x7736U);
    { /* 007736 007736 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_007740;
    }
L_007738: ;
    ITR(0x7738U);
    { /* 007738 007738 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=-2 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0xFFFFFFFEU), t1);
        }
    }
L_00773E: ;
    ITR(0x773EU);
    { /* 00773E 00773e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_007740: ;
    ITR(0x7740U);
    { /* 007740 007740 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x770AU); goto L_00770A; }
        }
    }
L_007744: ;
    ITR(0x7744U);
    { /* 007744 007744 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_007746: ;
    ITR(0x7746U);
    { /* 007746 007746 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00774A;
    }
L_007748: ;
    ITR(0x7748U);
    { /* 007748 007748 rts src=None dst=None */
        RTS();
    }
L_00774A: ;
    ITR(0x774AU);
    { /* 00774A 00774a clr.w src=None dst=EA(absw r=0 d=0 v=7684) */
        wr16(0x7684U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00774E: ;
    ITR(0x774EU);
    { /* 00774E 00774e rts src=None dst=None */
        RTS();
    }
}

void g_007878(void)
{
    FN_ENTER(0x7878U);
    goto L_007878;
L_00784A: ;
    ITR(0x784AU);
    { /* 00784A 00784a movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00784E: ;
    ITR(0x784EU);
    { /* 00784E 00784e tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_007850: ;
    ITR(0x7850U);
    { /* 007850 007850 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0078C2;
    }
L_007854: ;
    ITR(0x7854U);
    { /* 007854 007854 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_007856: ;
    ITR(0x7856U);
    { /* 007856 007856 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=-6 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFAU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00785A: ;
    ITR(0x785AU);
    { /* 00785A 00785a bsr src=None dst=None cc=1 */
        CALL(g_0078EE, 0x785EU);
    }
L_00785E: ;
    ITR(0x785EU);
    { /* 00785E 00785e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a2;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_007862: ;
    ITR(0x7862U);
    { /* 007862 007862 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00786A;
    }
L_007864: ;
    ITR(0x7864U);
    { /* 007864 007864 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_007866: ;
    ITR(0x7866U);
    { /* 007866 007866 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=-6 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFAU), t1);
        }
    }
L_00786A: ;
    ITR(0x786AU);
    { /* 00786A 00786a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00786C: ;
    ITR(0x786CU);
    { /* 00786C 00786c lea.l src=EA(absl r=0 d=0 v=78e6) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x78E6U;
    }
L_007872: ;
    ITR(0x7872U);
    { /* 007872 007872 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_007874: ;
    ITR(0x7874U);
    { /* 007874 007874 move.w src=EA(idx r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d4)));
        SETW(d4, t1);
        }
    }
L_007878: ;
    ITR(0x7878U);
    { /* 007878 007878 tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00787C: ;
    ITR(0x787CU);
    { /* 00787C 00787c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_007888;
    }
L_00787E: ;
    ITR(0x787EU);
    { /* 00787E 00787e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_007880: ;
    ITR(0x7880U);
    { /* 007880 007880 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_007884: ;
    ITR(0x7884U);
    { /* 007884 007884 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=0 d=-4 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFCU), t1);
        }
    }
L_007888: ;
    ITR(0x7888U);
    { /* 007888 007888 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00788A: ;
    ITR(0x788AU);
    { /* 00788A 00788a movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        a7 -= 4; wr32(a7, d3);
        }
    }
L_00788E: ;
    ITR(0x788EU);
    { /* 00788E 00788e sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_007892: ;
    ITR(0x7892U);
    { /* 007892 007892 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_007896: ;
    ITR(0x7896U);
    { /* 007896 007896 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_007898: ;
    ITR(0x7898U);
    { /* 007898 007898 subq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00789A: ;
    ITR(0x789AU);
    { /* 00789A 00789a lea.l src=EA(d16 r=0 d=-8 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a0 + 0xFFFFFFF8U);
    }
L_00789E: ;
    ITR(0x789EU);
    { /* 00789E 00789e jsr src=EA(absl r=0 d=0 v=19958) dst=None */
        CALL(g_019958, 0x78A4U);
    }
L_0078A4: ;
    ITR(0x78A4U);
    { /* 0078A4 0078a4 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0078A6: ;
    ITR(0x78A6U);
    { /* 0078A6 0078a6 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x6U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0078A8: ;
    ITR(0x78A8U);
    { /* 0078A8 0078a8 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x78AEU);
    }
L_0078AE: ;
    ITR(0x78AEU);
    { /* 0078AE 0078ae movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d3 = rd32(ad); ad += 4;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0078B2: ;
    ITR(0x78B2U);
    { /* 0078B2 0078b2 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x1U;
    }
L_0078B4: ;
    ITR(0x78B4U);
    { /* 0078B4 0078b4 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0078B6: ;
    ITR(0x78B6U);
    { /* 0078B6 0078b6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=0 d=-2 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFEU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0078BA: ;
    ITR(0x78BAU);
    { /* 0078BA 0078ba bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0078C2;
    }
L_0078BC: ;
    ITR(0x78BCU);
    { /* 0078BC 0078bc move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=-8 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0xFFFFFFF8U), t1);
        }
    }
L_0078C2: ;
    ITR(0x78C2U);
    { /* 0078C2 0078c2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x784AU); goto L_00784A; }
        }
    }
L_0078C6: ;
    ITR(0x78C6U);
    { /* 0078C6 0078c6 move.w src=EA(dn r=6 d=0 v=0) dst=EA(absw r=0 d=0 v=7836) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16(0x7836U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0078CA: ;
    ITR(0x78CAU);
    { /* 0078CA 0078ca rts src=None dst=None */
        RTS();
    }
}

void g_008520(void)
{
    FN_ENTER(0x8520U);
L_008520: ;
    ITR(0x8520U);
    { /* 008520 008520 rts src=None dst=None */
        RTS();
    }
}

void g_008522(void)
{
    FN_ENTER(0x8522U);
L_008522: ;
    ITR(0x8522U);
    { /* 008522 008522 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_008526: ;
    ITR(0x8526U);
    { /* 008526 008526 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00852A: ;
    ITR(0x852AU);
    { /* 00852A 00852a add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00852E: ;
    ITR(0x852EU);
    { /* 00852E 00852e move.w src=EA(d16 r=5 d=12 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xCU));
        SETW(d2, t1);
        }
    }
L_008532: ;
    ITR(0x8532U);
    { /* 008532 008532 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=524) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x524U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008538: ;
    ITR(0x8538U);
    { /* 008538 008538 jsr src=EA(absl r=0 d=0 v=d716) dst=None */
        CALL(g_00D716, 0x853EU);
    }
L_00853E: ;
    ITR(0x853EU);
    { /* 00853E 00853e clr.w src=None dst=EA(absw r=0 d=0 v=524) */
        wr16(0x524U, 0);
    }
L_008542: ;
    ITR(0x8542U);
    { /* 008542 008542 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0xCU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008546: ;
    ITR(0x8546U);
    { /* 008546 008546 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00854E;
    }
L_008548: ;
    ITR(0x8548U);
    { /* 008548 008548 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00854C: ;
    ITR(0x854CU);
    { /* 00854C 00854c rts src=None dst=None */
        RTS();
    }
L_00854E: ;
    ITR(0x854EU);
    { /* 00854E 00854e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a5 + 0xEU), t1);
        }
    }
L_008554: ;
    ITR(0x8554U);
    { /* 008554 008554 movea.l src=EA(d16 r=5 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a5 + 0x8U));
    }
L_008558: ;
    ITR(0x8558U);
    { /* 008558 008558 move.b src=EA(d16 r=0 d=-1 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0xFFFFFFFFU));
        SETB(d4, t1);
        }
    }
L_00855C: ;
    ITR(0x855CU);
    { /* 00855C 00855c ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_00855E: ;
    ITR(0x855EU);
    { /* 00855E 00855e move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=5 d=16 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a5 + 0x10U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008562: ;
    ITR(0x8562U);
    { /* 008562 008562 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_008566: ;
    ITR(0x8566U);
    { /* 008566 008566 rts src=None dst=None */
        RTS();
    }
}

void g_008716(void)
{
    FN_ENTER(0x8716U);
L_008716: ;
    ITR(0x8716U);
    { /* 008716 008716 tst.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t = rd16(0x314U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00871A: ;
    ITR(0x871AU);
    { /* 00871A 00871a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00875A;
    }
L_00871C: ;
    ITR(0x871CU);
    { /* 00871C 00871c move.w src=EA(d16 r=5 d=14 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xEU));
        SETW(d2, t1);
        }
    }
L_008720: ;
    ITR(0x8720U);
    { /* 008720 008720 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_008722: ;
    ITR(0x8722U);
    { /* 008722 008722 andi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_008726: ;
    ITR(0x8726U);
    { /* 008726 008726 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_008728: ;
    ITR(0x8728U);
    { /* 008728 008728 andi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00872C: ;
    ITR(0x872CU);
    { /* 00872C 00872c or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00872E: ;
    ITR(0x872EU);
    { /* 00872E 00872e move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0xEU), t1);
        }
    }
L_008732: ;
    ITR(0x8732U);
    { /* 008732 008732 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d3, t1);
        }
    }
L_008734: ;
    ITR(0x8734U);
    { /* 008734 008734 cmp.w src=EA(absw r=0 d=0 v=358) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x358U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008738: ;
    ITR(0x8738U);
    { /* 008738 008738 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00875A;
    }
L_00873A: ;
    ITR(0x873AU);
    { /* 00873A 00873a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00874C;
    }
L_00873C: ;
    ITR(0x873CU);
    { /* 00873C 00873c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00873E: ;
    ITR(0x873EU);
    { /* 00873E 00873e cmp.w src=EA(absw r=0 d=0 v=358) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x358U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008742: ;
    ITR(0x8742U);
    { /* 008742 008742 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00875A;
    }
L_008744: ;
    ITR(0x8744U);
    { /* 008744 008744 bclr.b src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=5 d=15 v=0) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = (a5 + 0xFU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_00874A: ;
    ITR(0x874AU);
    { /* 00874A 00874a rts src=None dst=None */
        RTS();
    }
L_00874C: ;
    ITR(0x874CU);
    { /* 00874C 00874c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00874E: ;
    ITR(0x874EU);
    { /* 00874E 00874e cmp.w src=EA(absw r=0 d=0 v=358) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x358U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008752: ;
    ITR(0x8752U);
    { /* 008752 008752 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00875A;
    }
L_008754: ;
    ITR(0x8754U);
    { /* 008754 008754 bset.b src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=5 d=15 v=0) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = (a5 + 0xFU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_00875A: ;
    ITR(0x875AU);
    { /* 00875A 00875a rts src=None dst=None */
        RTS();
    }
}

void g_0088D6(void)
{
    FN_ENTER(0x88D6U);
L_0088D6: ;
    ITR(0x88D6U);
    { /* 0088D6 0088d6 move.w src=EA(absl r=0 d=0 v=88f6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x88F6U);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0088DC: ;
    ITR(0x88DCU);
    { /* 0088DC 0088dc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0088F0;
    }
L_0088DE: ;
    ITR(0x88DEU);
    { /* 0088DE 0088de move.w src=EA(absl r=0 d=0 v=88f2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x88F2U);
        SETW(d0, t1);
        }
    }
L_0088E4: ;
    ITR(0x88E4U);
    { /* 0088E4 0088e4 move.w src=EA(absl r=0 d=0 v=88f4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x88F4U);
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0088EA: ;
    ITR(0x88EAU);
    { /* 0088EA 0088ea jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x88F0U);
    }
L_0088F0: ;
    ITR(0x88F0U);
    { /* 0088F0 0088f0 rts src=None dst=None */
        RTS();
    }
}

void g_00893E(void)
{
    FN_ENTER(0x893EU);
L_00893E: ;
    ITR(0x893EU);
    { /* 00893E 00893e move.w src=EA(absl r=0 d=0 v=8d06) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D06U);
        SETW(d2, t1);
        }
    }
L_008944: ;
    ITR(0x8944U);
    { /* 008944 008944 move.w src=EA(absl r=0 d=0 v=8d08) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D08U);
        SETW(d3, t1);
        }
    }
L_00894A: ;
    ITR(0x894AU);
    { /* 00894A 00894a cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00894C: ;
    ITR(0x894CU);
    { /* 00894C 00894c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0089C6;
    }
L_008950: ;
    ITR(0x8950U);
    { /* 008950 008950 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_008998;
    }
L_008954: ;
    ITR(0x8954U);
    { /* 008954 008954 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x8958U);
    }
L_008958: ;
    ITR(0x8958U);
    { /* 008958 008958 btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_00895C: ;
    ITR(0x895CU);
    { /* 00895C 00895c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008998;
    }
L_008960: ;
    ITR(0x8960U);
    { /* 008960 008960 bra src=None dst=None cc=0 */
        goto L_0089C6;
    }
L_008964: ;
    ITR(0x8964U);
    { /* 008964 008964 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008966: ;
    ITR(0x8966U);
    { /* 008966 008966 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_008A58;
    }
L_00896A: ;
    ITR(0x896AU);
    { /* 00896A 00896a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_008A30;
    }
L_00896E: ;
    ITR(0x896EU);
    { /* 00896E 00896e bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x8972U);
    }
L_008972: ;
    ITR(0x8972U);
    { /* 008972 008972 btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        }
    }
L_008976: ;
    ITR(0x8976U);
    { /* 008976 008976 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008A30;
    }
L_00897A: ;
    ITR(0x897AU);
    { /* 00897A 00897a bra src=None dst=None cc=0 */
        goto L_008A58;
    }
L_00897E: ;
    ITR(0x897EU);
    { /* 00897E 00897e add.w src=EA(absl r=0 d=0 v=8d0a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D0AU);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_008984: ;
    ITR(0x8984U);
    { /* 008984 008984 add.w src=EA(absl r=0 d=0 v=8d0c) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D0CU);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00898A: ;
    ITR(0x898AU);
    { /* 00898A 00898a move.w src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=8d06) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x8D06U, t1);
        }
    }
L_008990: ;
    ITR(0x8990U);
    { /* 008990 008990 move.w src=EA(dn r=3 d=0 v=0) dst=EA(absl r=0 d=0 v=8d08) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16(0x8D08U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_008996: ;
    ITR(0x8996U);
    { /* 008996 008996 rts src=None dst=None */
        RTS();
    }
L_008998: ;
    ITR(0x8998U);
    { /* 008998 008998 move.w src=EA(absl r=0 d=0 v=8d0a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D0AU);
        SETW(d5, t1);
        }
    }
L_00899E: ;
    ITR(0x899EU);
    { /* 00899E 00899e move.w src=EA(absl r=0 d=0 v=8d18) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D18U);
        SETW(d4, t1);
        }
    }
L_0089A4: ;
    ITR(0x89A4U);
    { /* 0089A4 0089a4 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_0089A6: ;
    ITR(0x89A6U);
    { /* 0089A6 0089a6 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_0089A8: ;
    ITR(0x89A8U);
    { /* 0089A8 0089a8 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0089AA: ;
    ITR(0x89AAU);
    { /* 0089AA 0089aa cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0089AC: ;
    ITR(0x89ACU);
    { /* 0089AC 0089ac bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0089B6;
    }
L_0089AE: ;
    ITR(0x89AEU);
    { /* 0089AE 0089ae subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0089B0: ;
    ITR(0x89B0U);
    { /* 0089B0 0089b0 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0089B2: ;
    ITR(0x89B2U);
    { /* 0089B2 0089b2 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0089B6;
    }
L_0089B4: ;
    ITR(0x89B4U);
    { /* 0089B4 0089b4 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0089B6: ;
    ITR(0x89B6U);
    { /* 0089B6 0089b6 move.w src=EA(dn r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=8d0a) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(0x8D0AU, t1);
        }
    }
L_0089BC: ;
    ITR(0x89BCU);
    { /* 0089BC 0089bc move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absl r=0 d=0 v=8d0e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x8D0EU, t1);
        }
    }
L_0089C4: ;
    ITR(0x89C4U);
    { /* 0089C4 0089c4 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8964U); goto L_008964; }
    }
L_0089C6: ;
    ITR(0x89C6U);
    { /* 0089C6 0089c6 move.w src=EA(absl r=0 d=0 v=8d0a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D0AU);
        SETW(d5, t1);
        }
    }
L_0089CC: ;
    ITR(0x89CCU);
    { /* 0089CC 0089cc move.w src=EA(absl r=0 d=0 v=8d18) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D18U);
        SETW(d4, t1);
        }
    }
L_0089D2: ;
    ITR(0x89D2U);
    { /* 0089D2 0089d2 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_0089D4: ;
    ITR(0x89D4U);
    { /* 0089D4 0089d4 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0089D6: ;
    ITR(0x89D6U);
    { /* 0089D6 0089d6 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0089D8: ;
    ITR(0x89D8U);
    { /* 0089D8 0089d8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0089E2;
    }
L_0089DA: ;
    ITR(0x89DAU);
    { /* 0089DA 0089da addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0089DC: ;
    ITR(0x89DCU);
    { /* 0089DC 0089dc cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0089DE: ;
    ITR(0x89DEU);
    { /* 0089DE 0089de bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0089E2;
    }
L_0089E0: ;
    ITR(0x89E0U);
    { /* 0089E0 0089e0 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_0089E2: ;
    ITR(0x89E2U);
    { /* 0089E2 0089e2 move.w src=EA(dn r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=8d0a) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(0x8D0AU, t1);
        }
    }
L_0089E8: ;
    ITR(0x89E8U);
    { /* 0089E8 0089e8 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=8d0e) */
        { uint32_t t1 = 0x1U;
        wr16(0x8D0EU, t1);
        }
    }
L_0089F0: ;
    ITR(0x89F0U);
    { /* 0089F0 0089f0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x8964U); goto L_008964; }
    }
L_008A30: ;
    ITR(0x8A30U);
    { /* 008A30 008a30 move.w src=EA(absl r=0 d=0 v=8d0c) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D0CU);
        SETW(d5, t1);
        }
    }
L_008A36: ;
    ITR(0x8A36U);
    { /* 008A36 008a36 move.w src=EA(absl r=0 d=0 v=8d18) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D18U);
        SETW(d4, t1);
        }
    }
L_008A3C: ;
    ITR(0x8A3CU);
    { /* 008A3C 008a3c asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_008A3E: ;
    ITR(0x8A3EU);
    { /* 008A3E 008a3e addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_008A40: ;
    ITR(0x8A40U);
    { /* 008A40 008a40 neg.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_008A42: ;
    ITR(0x8A42U);
    { /* 008A42 008a42 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008A44: ;
    ITR(0x8A44U);
    { /* 008A44 008a44 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008A4E;
    }
L_008A46: ;
    ITR(0x8A46U);
    { /* 008A46 008a46 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_008A48: ;
    ITR(0x8A48U);
    { /* 008A48 008a48 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008A4A: ;
    ITR(0x8A4AU);
    { /* 008A4A 008a4a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_008A4E;
    }
L_008A4C: ;
    ITR(0x8A4CU);
    { /* 008A4C 008a4c move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_008A4E: ;
    ITR(0x8A4EU);
    { /* 008A4E 008a4e move.w src=EA(dn r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=8d0c) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(0x8D0CU, t1);
        }
    }
L_008A54: ;
    ITR(0x8A54U);
    { /* 008A54 008a54 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x897EU); goto L_00897E; }
    }
L_008A58: ;
    ITR(0x8A58U);
    { /* 008A58 008a58 move.w src=EA(absl r=0 d=0 v=8d0c) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D0CU);
        SETW(d5, t1);
        }
    }
L_008A5E: ;
    ITR(0x8A5EU);
    { /* 008A5E 008a5e move.w src=EA(absl r=0 d=0 v=8d18) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16(0x8D18U);
        SETW(d4, t1);
        }
    }
L_008A64: ;
    ITR(0x8A64U);
    { /* 008A64 008a64 asl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_008A66: ;
    ITR(0x8A66U);
    { /* 008A66 008a66 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_008A68: ;
    ITR(0x8A68U);
    { /* 008A68 008a68 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008A6A: ;
    ITR(0x8A6AU);
    { /* 008A6A 008a6a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_008A74;
    }
L_008A6C: ;
    ITR(0x8A6CU);
    { /* 008A6C 008a6c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_008A6E: ;
    ITR(0x8A6EU);
    { /* 008A6E 008a6e cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_008A70: ;
    ITR(0x8A70U);
    { /* 008A70 008a70 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_008A74;
    }
L_008A72: ;
    ITR(0x8A72U);
    { /* 008A72 008a72 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_008A74: ;
    ITR(0x8A74U);
    { /* 008A74 008a74 move.w src=EA(dn r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=8d0c) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16(0x8D0CU, t1);
        }
    }
L_008A7A: ;
    ITR(0x8A7AU);
    { /* 008A7A 008a7a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x897EU); goto L_00897E; }
    }
}

void g_0094C8(void)
{
    FN_ENTER(0x94C8U);
    goto L_0094C8;
L_0094C6: ;
    ITR(0x94C6U);
    { /* 0094C6 0094c6 rts src=None dst=None */
        RTS();
    }
L_0094C8: ;
    ITR(0x94C8U);
    { /* 0094C8 0094c8 tst.b src=None dst=EA(d16 r=4 d=15 v=0) */
        { uint32_t t = rd8((a4 + 0xFU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0094CC: ;
    ITR(0x94CCU);
    { /* 0094CC 0094cc bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x94C6U); goto L_0094C6; }
    }
L_0094CE: ;
    ITR(0x94CEU);
    { /* 0094CE 0094ce bsr src=None dst=None cc=1 */
        CALL(g_00952A, 0x94D2U);
    }
L_0094D2: ;
    ITR(0x94D2U);
    { /* 0094D2 0094d2 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_0094D4: ;
    ITR(0x94D4U);
    { /* 0094D4 0094d4 or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_0094D6: ;
    ITR(0x94D6U);
    { /* 0094D6 0094d6 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x94C6U); goto L_0094C6; }
    }
L_0094D8: ;
    ITR(0x94D8U);
    { /* 0094D8 0094d8 move.w src=EA(imm r=0 d=0 v=a) dst=EA(d16 r=5 d=22 v=0) */
        { uint32_t t1 = 0xAU;
        wr16((a5 + 0x16U), t1);
        }
    }
L_0094DE: ;
    ITR(0x94DEU);
    { /* 0094DE 0094de clr.b src=None dst=EA(d16 r=5 d=37 v=0) */
        wr8((a5 + 0x25U), 0);
    }
L_0094E2: ;
    ITR(0x94E2U);
    { /* 0094E2 0094e2 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_0094E4: ;
    ITR(0x94E4U);
    { /* 0094E4 0094e4 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_0094E6: ;
    ITR(0x94E6U);
    { /* 0094E6 0094e6 move.b src=EA(d16 r=4 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xCU));
        SETB(d0, t1);
        }
    }
L_0094EA: ;
    ITR(0x94EAU);
    { /* 0094EA 0094ea ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0094EC: ;
    ITR(0x94ECU);
    { /* 0094EC 0094ec move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0094EE: ;
    ITR(0x94EEU);
    { /* 0094EE 0094ee neg.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d1, t2);
        }
    }
L_0094F0: ;
    ITR(0x94F0U);
    { /* 0094F0 0094f0 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0094F2: ;
    ITR(0x94F2U);
    { /* 0094F2 0094f2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009504;
    }
L_0094F4: ;
    ITR(0x94F4U);
    { /* 0094F4 0094f4 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0094FE;
    }
L_0094F6: ;
    ITR(0x94F6U);
    { /* 0094F6 0094f6 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0094F8: ;
    ITR(0x94F8U);
    { /* 0094F8 0094f8 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_009504;
    }
L_0094FA: ;
    ITR(0x94FAU);
    { /* 0094FA 0094fa move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0094FC: ;
    ITR(0x94FCU);
    { /* 0094FC 0094fc bra src=None dst=None cc=0 */
        goto L_009504;
    }
L_0094FE: ;
    ITR(0x94FEU);
    { /* 0094FE 0094fe cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009500: ;
    ITR(0x9500U);
    { /* 009500 009500 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_009504;
    }
L_009502: ;
    ITR(0x9502U);
    { /* 009502 009502 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_009504: ;
    ITR(0x9504U);
    { /* 009504 009504 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_009506: ;
    ITR(0x9506U);
    { /* 009506 009506 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_009518;
    }
L_009508: ;
    ITR(0x9508U);
    { /* 009508 009508 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_009512;
    }
L_00950A: ;
    ITR(0x950AU);
    { /* 00950A 00950a cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00950C: ;
    ITR(0x950CU);
    { /* 00950C 00950c bcc src=None dst=None cc=15 */
        if (COND_15) goto L_009518;
    }
L_00950E: ;
    ITR(0x950EU);
    { /* 00950E 00950e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_009510: ;
    ITR(0x9510U);
    { /* 009510 009510 bra src=None dst=None cc=0 */
        goto L_009518;
    }
L_009512: ;
    ITR(0x9512U);
    { /* 009512 009512 cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009514: ;
    ITR(0x9514U);
    { /* 009514 009514 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_009518;
    }
L_009516: ;
    ITR(0x9516U);
    { /* 009516 009516 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_009518: ;
    ITR(0x9518U);
    { /* 009518 009518 add.w src=EA(absw r=0 d=0 v=75a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x75AU);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00951C: ;
    ITR(0x951CU);
    { /* 00951C 00951c add.w src=EA(absw r=0 d=0 v=75c) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x75CU);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009520: ;
    ITR(0x9520U);
    { /* 009520 009520 move.w src=EA(dn r=2 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16((a5 + 0x12U), t1);
        }
    }
L_009524: ;
    ITR(0x9524U);
    { /* 009524 009524 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=5 d=20 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a5 + 0x14U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_009528: ;
    ITR(0x9528U);
    { /* 009528 009528 rts src=None dst=None */
        RTS();
    }
}

void g_0097A6(void)
{
    FN_ENTER(0x97A6U);
    goto L_0097A6;
L_009780: ;
    ITR(0x9780U);
    { /* 009780 009780 exg.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = d2; d2 = d3; d3 = t; }
    }
L_009782: ;
    ITR(0x9782U);
    { /* 009782 009782 lea.l src=EA(absl r=0 d=0 v=9792) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9792U;
    }
L_009788: ;
    ITR(0x9788U);
    { /* 009788 009788 asl.b src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFF), 2, 8);
        SETB(d2, t1);
        }
    }
L_00978A: ;
    ITR(0x978AU);
    { /* 00978A 00978a ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_00978C: ;
    ITR(0x978CU);
    { /* 00978C 00978c movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_009790: ;
    ITR(0x9790U);
    { /* 009790 009790 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_0097A6: ;
    ITR(0x97A6U);
    { /* 0097A6 0097a6 tst.w src=None dst=EA(d16 r=5 d=36 v=0) */
        { uint32_t t = rd16((a5 + 0x24U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0097AA: ;
    ITR(0x97AAU);
    { /* 0097AA 0097aa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0097E0;
    }
L_0097AC: ;
    ITR(0x97ACU);
    { /* 0097AC 0097ac move.b src=EA(d16 r=4 d=10 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xAU));
        SETB(d1, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0097B0: ;
    ITR(0x97B0U);
    { /* 0097B0 0097b0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0097E0;
    }
L_0097B2: ;
    ITR(0x97B2U);
    { /* 0097B2 0097b2 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=25 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x19U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0097B8: ;
    ITR(0x97B8U);
    { /* 0097B8 0097b8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0097D4;
    }
L_0097BA: ;
    ITR(0x97BAU);
    { /* 0097BA 0097ba move.b src=EA(d16 r=6 d=18 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x12U));
        SETB(d5, t1);
        }
    }
L_0097BE: ;
    ITR(0x97BEU);
    { /* 0097BE 0097be move.b src=EA(d16 r=6 d=19 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x13U));
        SETB(d4, t1);
        }
    }
L_0097C2: ;
    ITR(0x97C2U);
    { /* 0097C2 0097c2 ext.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, SX8(d5));
    }
L_0097C4: ;
    ITR(0x97C4U);
    { /* 0097C4 0097c4 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 7, 16);
        SETW(d5, t1);
        }
    }
L_0097C6: ;
    ITR(0x97C6U);
    { /* 0097C6 0097c6 ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_0097C8: ;
    ITR(0x97C8U);
    { /* 0097C8 0097c8 ext.l src=None dst=EA(dn r=5 d=0 v=0) */
        d5 = SX16(d5);
    }
L_0097CA: ;
    ITR(0x97CAU);
    { /* 0097CA 0097ca divu.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t dv_ = (d4 & 0xFFFF); if (!dv_) { cpu_trap_zerodiv(); } else {
        uint32_t n_ = d5, q_ = n_ / dv_, rm_ = n_ % dv_;
        if (q_ > 0xFFFF) { fv = 1; fc = 0; } else { d5 = (rm_ << 16) | q_; fn = !!(q_ & 0x8000); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_0097CC: ;
    ITR(0x97CCU);
    { /* 0097CC 0097cc ext.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, SX8(d1));
    }
L_0097CE: ;
    ITR(0x97CEU);
    { /* 0097CE 0097ce cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0097D0: ;
    ITR(0x97D0U);
    { /* 0097D0 0097d0 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x9780U); goto L_009780; }
    }
L_0097D2: ;
    ITR(0x97D2U);
    { /* 0097D2 0097d2 bra src=None dst=None cc=0 */
        goto L_0097E0;
    }
L_0097D4: ;
    ITR(0x97D4U);
    { /* 0097D4 0097d4 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0x97D8U);
    }
L_0097D8: ;
    ITR(0x97D8U);
    { /* 0097D8 0097d8 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0097DC: ;
    ITR(0x97DCU);
    { /* 0097DC 0097dc cmp.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0097DE: ;
    ITR(0x97DEU);
    { /* 0097DE 0097de bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x9780U); goto L_009780; }
    }
L_0097E0: ;
    ITR(0x97E0U);
    { /* 0097E0 0097e0 clr.b src=None dst=EA(d16 r=5 d=36 v=0) */
        wr8((a5 + 0x24U), 0);
    }
L_0097E4: ;
    ITR(0x97E4U);
    { /* 0097E4 0097e4 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_0097E8: ;
    ITR(0x97E8U);
    { /* 0097E8 0097e8 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_0097EC: ;
    ITR(0x97ECU);
    { /* 0097EC 0097ec addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0097EE: ;
    ITR(0x97EEU);
    { /* 0097EE 0097ee move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=28 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x1CU), t1);
        }
    }
L_0097F2: ;
    ITR(0x97F2U);
    { /* 0097F2 0097f2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=30 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x1EU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0097F6: ;
    ITR(0x97F6U);
    { /* 0097F6 0097f6 rts src=None dst=None */
        RTS();
    }
}

void g_0097F8(void)
{
    FN_ENTER(0x97F8U);
L_0097F8: ;
    ITR(0x97F8U);
    { /* 0097F8 0097f8 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=5 d=22 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a5 + 0x16U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0097FE: ;
    ITR(0x97FEU);
    { /* 0097FE 0097fe bcc src=None dst=None cc=12 */
        if (COND_12) goto L_009806;
    }
L_009800: ;
    ITR(0x9800U);
    { /* 009800 009800 move.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=5 d=22 v=0) */
        { uint32_t t1 = 0x2U;
        wr16((a5 + 0x16U), t1);
        }
    }
L_009806: ;
    ITR(0x9806U);
    { /* 009806 009806 move.b src=EA(d16 r=5 d=25 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a5 + 0x19U));
        SETB(d0, t1);
        }
    }
L_00980A: ;
    ITR(0x980AU);
    { /* 00980A 00980a ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00980C: ;
    ITR(0x980CU);
    { /* 00980C 00980c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00980E: ;
    ITR(0x980EU);
    { /* 00980E 00980e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_009810: ;
    ITR(0x9810U);
    { /* 009810 009810 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_009812: ;
    ITR(0x9812U);
    { /* 009812 009812 subq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_009814: ;
    ITR(0x9814U);
    { /* 009814 009814 movea.l src=EA(an r=6 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a6;
    }
L_009816: ;
    ITR(0x9816U);
    { /* 009816 009816 move.w src=EA(d16 r=6 d=424 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x1A8U));
        SETW(d2, t1);
        }
    }
L_00981A: ;
    ITR(0x981AU);
    { /* 00981A 00981a sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00981C: ;
    ITR(0x981CU);
    { /* 00981C 00981c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_009822;
    }
L_00981E: ;
    ITR(0x981EU);
    { /* 00981E 00981e addi.w src=EA(imm r=0 d=0 v=190) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x190U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009822: ;
    ITR(0x9822U);
    { /* 009822 009822 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d2 & 0xFFFF));
    }
L_009824: ;
    ITR(0x9824U);
    { /* 009824 009824 movem_to_reg.w src=EA(d16 r=3 d=24 v=0) dst=None */
        {
        uint32_t ad = (a3 + 0x18U);
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00982A: ;
    ITR(0x982AU);
    { /* 00982A 00982a move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d2, t1);
        }
    }
L_00982E: ;
    ITR(0x982EU);
    { /* 00982E 00982e andi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_009832: ;
    ITR(0x9832U);
    { /* 009832 009832 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00983E;
    }
L_009834: ;
    ITR(0x9834U);
    { /* 009834 009834 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=28 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x1CU), t1);
        }
    }
L_009838: ;
    ITR(0x9838U);
    { /* 009838 009838 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=30 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x1EU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00983C: ;
    ITR(0x983CU);
    { /* 00983C 00983c rts src=None dst=None */
        RTS();
    }
L_00983E: ;
    ITR(0x983EU);
    { /* 00983E 00983e cmpi.w src=EA(imm r=0 d=0 v=80) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009842: ;
    ITR(0x9842U);
    { /* 009842 009842 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0098B6;
    }
L_009846: ;
    ITR(0x9846U);
    { /* 009846 009846 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_009848: ;
    ITR(0x9848U);
    { /* 009848 009848 lea.l src=EA(absl r=0 d=0 v=1de32) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1DE32U;
    }
L_00984E: ;
    ITR(0x984EU);
    { /* 00984E 00984e lea.l src=EA(d16 r=1 d=256 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0x100U);
    }
L_009852: ;
    ITR(0x9852U);
    { /* 009852 009852 move.w src=EA(d16 r=6 d=424 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x1A8U));
        SETW(d2, t1);
        }
    }
L_009856: ;
    ITR(0x9856U);
    { /* 009856 009856 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009858: ;
    ITR(0x9858U);
    { /* 009858 009858 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00985E;
    }
L_00985A: ;
    ITR(0x985AU);
    { /* 00985A 00985a addi.w src=EA(imm r=0 d=0 v=190) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x190U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00985E: ;
    ITR(0x985EU);
    { /* 00985E 00985e move.w src=EA(idx r=6 d=24 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x18U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d5, t1);
        }
    }
L_009862: ;
    ITR(0x9862U);
    { /* 009862 009862 move.w src=EA(idx r=6 d=26 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x1AU + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d6, t1);
        }
    }
L_009866: ;
    ITR(0x9866U);
    { /* 009866 009866 sub.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_009868: ;
    ITR(0x9868U);
    { /* 009868 009868 sub.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00986A: ;
    ITR(0x986AU);
    { /* 00986A 00986a movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d5 & 0xFFFF);
        }
    }
L_00986E: ;
    ITR(0x986EU);
    { /* 00986E 00986e move.b src=EA(d16 r=5 d=25 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8((a5 + 0x19U));
        SETB(d7, t1);
        }
    }
L_009872: ;
    ITR(0x9872U);
    { /* 009872 009872 ext.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, SX8(d7));
    }
L_009874: ;
    ITR(0x9874U);
    { /* 009874 009874 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_009876: ;
    ITR(0x9876U);
    { /* 009876 009876 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00987A: ;
    ITR(0x987AU);
    { /* 00987A 00987a asl.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d7 & 0xFFFF), 7, 16);
        SETW(d7, t1);
        }
    }
L_00987C: ;
    ITR(0x987CU);
    { /* 00987C 00987c move.w src=EA(idx r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d7)));
        SETW(d2, t1);
        }
    }
L_009880: ;
    ITR(0x9880U);
    { /* 009880 009880 move.w src=EA(idx r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d7)));
        SETW(d3, t1);
        }
    }
L_009884: ;
    ITR(0x9884U);
    { /* 009884 009884 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_009888: ;
    ITR(0x9888U);
    { /* 009888 009888 muls.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d1 * (int32_t)(int16_t)(d2 & 0xFFFF));
        d1 = t1;
        }
    }
L_00988A: ;
    ITR(0x988AU);
    { /* 00988A 00988a muls.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)(d3 & 0xFFFF));
        d0 = t1;
        }
    }
L_00988C: ;
    ITR(0x988CU);
    { /* 00988C 00988c moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0xFU;
    }
L_00988E: ;
    ITR(0x988EU);
    { /* 00988E 00988e asr.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d0, d6 & 63, 32);
        d0 = t1;
        }
    }
L_009890: ;
    ITR(0x9890U);
    { /* 009890 009890 asr.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d1, d6 & 63, 32);
        d1 = t1;
        }
    }
L_009892: ;
    ITR(0x9892U);
    { /* 009892 009892 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_009894: ;
    ITR(0x9894U);
    { /* 009894 009894 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_009896: ;
    ITR(0x9896U);
    { /* 009896 009896 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00989A: ;
    ITR(0x989AU);
    { /* 00989A 00989a muls.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d1 * (int32_t)(int16_t)(d3 & 0xFFFF));
        d1 = t1;
        }
    }
L_00989C: ;
    ITR(0x989CU);
    { /* 00989C 00989c muls.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)(d2 & 0xFFFF));
        d0 = t1;
        }
    }
L_00989E: ;
    ITR(0x989EU);
    { /* 00989E 00989e asr.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d0, d6 & 63, 32);
        d0 = t1;
        }
    }
L_0098A0: ;
    ITR(0x98A0U);
    { /* 0098A0 0098a0 asr.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d1, d6 & 63, 32);
        d1 = t1;
        }
    }
L_0098A2: ;
    ITR(0x98A2U);
    { /* 0098A2 0098a2 sub.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_0098A4: ;
    ITR(0x98A4U);
    { /* 0098A4 0098a4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_0098A6: ;
    ITR(0x98A6U);
    { /* 0098A6 0098a6 add.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_0098A8: ;
    ITR(0x98A8U);
    { /* 0098A8 0098a8 add.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0098AA: ;
    ITR(0x98AAU);
    { /* 0098AA 0098aa move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=5 d=28 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a5 + 0x1CU), t1);
        }
    }
L_0098AE: ;
    ITR(0x98AEU);
    { /* 0098AE 0098ae move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=5 d=30 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a5 + 0x1EU), t1);
        }
    }
L_0098B2: ;
    ITR(0x98B2U);
    { /* 0098B2 0098b2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0098B4: ;
    ITR(0x98B4U);
    { /* 0098B4 0098b4 rts src=None dst=None */
        RTS();
    }
L_0098B6: ;
    ITR(0x98B6U);
    { /* 0098B6 0098b6 lea.l src=EA(absl r=0 d=0 v=1de32) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1DE32U;
    }
L_0098BC: ;
    ITR(0x98BCU);
    { /* 0098BC 0098bc lea.l src=EA(d16 r=0 d=256 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a0 + 0x100U);
    }
L_0098C0: ;
    ITR(0x98C0U);
    { /* 0098C0 0098c0 move.b src=EA(d16 r=6 d=18 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x12U));
        SETB(d0, t1);
        }
    }
L_0098C4: ;
    ITR(0x98C4U);
    { /* 0098C4 0098c4 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0098C6: ;
    ITR(0x98C6U);
    { /* 0098C6 0098c6 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0098C8: ;
    ITR(0x98C8U);
    { /* 0098C8 0098c8 lea.l src=EA(absl r=0 d=0 v=9920) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x9920U;
    }
L_0098CE: ;
    ITR(0x98CEU);
    { /* 0098CE 0098ce asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0098D0: ;
    ITR(0x98D0U);
    { /* 0098D0 0098d0 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_0098D2: ;
    ITR(0x98D2U);
    { /* 0098D2 0098d2 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0098D4: ;
    ITR(0x98D4U);
    { /* 0098D4 0098d4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_0098D6: ;
    ITR(0x98D6U);
    { /* 0098D6 0098d6 move.b src=EA(d16 r=5 d=25 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a5 + 0x19U));
        SETB(d0, t1);
        }
    }
L_0098DA: ;
    ITR(0x98DAU);
    { /* 0098DA 0098da ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0098DC: ;
    ITR(0x98DCU);
    { /* 0098DC 0098dc subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0098DE: ;
    ITR(0x98DEU);
    { /* 0098DE 0098de move.b src=EA(idx r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETB(d0, t1);
        }
    }
L_0098E2: ;
    ITR(0x98E2U);
    { /* 0098E2 0098e2 add.b src=EA(d16 r=6 d=426 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a6 + 0x1AAU));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0098E6: ;
    ITR(0x98E6U);
    { /* 0098E6 0098e6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0098EC;
    }
L_0098E8: ;
    ITR(0x98E8U);
    { /* 0098E8 0098e8 subi.b src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0098EC: ;
    ITR(0x98ECU);
    { /* 0098EC 0098ec ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_0098EE: ;
    ITR(0x98EEU);
    { /* 0098EE 0098ee asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_0098F0: ;
    ITR(0x98F0U);
    { /* 0098F0 0098f0 move.w src=EA(idx r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d1, t1);
        }
    }
L_0098F4: ;
    ITR(0x98F4U);
    { /* 0098F4 0098f4 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d0, t1);
        }
    }
L_0098F8: ;
    ITR(0x98F8U);
    { /* 0098F8 0098f8 moveq.l src=EA(imm r=0 d=0 v=a) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0xAU;
    }
L_0098FA: ;
    ITR(0x98FAU);
    { /* 0098FA 0098fa asr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), d2 & 63, 16);
        SETW(d0, t1);
        }
    }
L_0098FC: ;
    ITR(0x98FCU);
    { /* 0098FC 0098fc asr.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d1 & 0xFFFF), d2 & 63, 16);
        SETW(d1, t1);
        }
    }
L_0098FE: ;
    ITR(0x98FEU);
    { /* 0098FE 0098fe move.w src=EA(d16 r=6 d=424 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x1A8U));
        SETW(d2, t1);
        }
    }
L_009902: ;
    ITR(0x9902U);
    { /* 009902 009902 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_009904: ;
    ITR(0x9904U);
    { /* 009904 009904 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00990A;
    }
L_009906: ;
    ITR(0x9906U);
    { /* 009906 009906 addi.w src=EA(imm r=0 d=0 v=190) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x190U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00990A: ;
    ITR(0x990AU);
    { /* 00990A 00990a move.w src=EA(idx r=6 d=24 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x18U + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d5, t1);
        }
    }
L_00990E: ;
    ITR(0x990EU);
    { /* 00990E 00990e move.w src=EA(idx r=6 d=26 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x1AU + ((uint32_t)(int32_t)(int16_t)d2)));
        SETW(d6, t1);
        }
    }
L_009912: ;
    ITR(0x9912U);
    { /* 009912 009912 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_009914: ;
    ITR(0x9914U);
    { /* 009914 009914 add.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_009916: ;
    ITR(0x9916U);
    { /* 009916 009916 move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=5 d=28 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a5 + 0x1CU), t1);
        }
    }
L_00991A: ;
    ITR(0x991AU);
    { /* 00991A 00991a move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=5 d=30 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a5 + 0x1EU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00991E: ;
    ITR(0x991EU);
    { /* 00991E 00991e rts src=None dst=None */
        RTS();
    }
}

void g_00A140(void)
{
    FN_ENTER(0xA140U);
L_00A140: ;
    ITR(0xA140U);
    { /* 00A140 00a140 move.b src=EA(d16 r=4 d=7 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x7U));
        SETB(d3, t1);
        }
    }
L_00A144: ;
    ITR(0xA144U);
    { /* 00A144 00a144 andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00A148: ;
    ITR(0xA148U);
    { /* 00A148 00a148 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00A14A: ;
    ITR(0xA14AU);
    { /* 00A14A 00a14a movea.l src=EA(absw r=0 d=0 v=e2c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE2CU);
    }
L_00A14E: ;
    ITR(0xA14EU);
    { /* 00A14E 00a14e sub.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A152: ;
    ITR(0xA152U);
    { /* 00A152 00a152 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_00A154: ;
    ITR(0xA154U);
    { /* 00A154 00a154 lea.l src=EA(absl r=0 d=0 v=a34e) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xA34EU;
    }
L_00A15A: ;
    ITR(0xA15AU);
    { /* 00A15A 00a15a adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_00A15C: ;
    ITR(0xA15CU);
    { /* 00A15C 00a15c move.w src=EA(absw r=0 d=0 v=352) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x352U);
        SETW(d3, t1);
        }
    }
L_00A160: ;
    ITR(0xA160U);
    { /* 00A160 00a160 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00A162: ;
    ITR(0xA162U);
    { /* 00A162 00a162 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_00A164: ;
    ITR(0xA164U);
    { /* 00A164 00a164 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d3 & 0xFFFF));
    }
L_00A166: ;
    ITR(0xA166U);
    { /* 00A166 00a166 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00A168: ;
    ITR(0xA168U);
    { /* 00A168 00a168 adda.w src=EA(dn r=3 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d3 & 0xFFFF));
    }
L_00A16A: ;
    ITR(0xA16AU);
    { /* 00A16A 00a16a move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d3, t1);
        }
    }
L_00A16C: ;
    ITR(0xA16CU);
    { /* 00A16C 00a16c ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00A16E: ;
    ITR(0xA16EU);
    { /* 00A16E 00a16e add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00A170: ;
    ITR(0xA170U);
    { /* 00A170 00a170 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d3, t1);
        }
    }
L_00A172: ;
    ITR(0xA172U);
    { /* 00A172 00a172 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00A174: ;
    ITR(0xA174U);
    { /* 00A174 00a174 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A176: ;
    ITR(0xA176U);
    { /* 00A176 00a176 rts src=None dst=None */
        RTS();
    }
}

void g_00A3C6(void)
{
    FN_ENTER(0xA3C6U);
L_00A3C6: ;
    ITR(0xA3C6U);
    { /* 00A3C6 00a3c6 lea.l src=EA(pcd r=0 d=0 v=9e64) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x9E64U;
    }
L_00A3CA: ;
    ITR(0xA3CAU);
    { /* 00A3CA 00a3ca move.w src=EA(d16 r=5 d=10 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xAU));
        SETW(d0, t1);
        }
    }
L_00A3CE: ;
    ITR(0xA3CEU);
    { /* 00A3CE 00a3ce asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_00A3D0: ;
    ITR(0xA3D0U);
    { /* 00A3D0 00a3d0 move.l src=EA(idx r=0 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
        d2 = t1;
        }
    }
L_00A3D4: ;
    ITR(0xA3D4U);
    { /* 00A3D4 00a3d4 add.w src=EA(d16 r=5 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x4U));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00A3D8: ;
    ITR(0xA3D8U);
    { /* 00A3D8 00a3d8 move.b src=EA(d16 r=4 d=7 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x7U));
        SETB(d0, t1);
        }
    }
L_00A3DC: ;
    ITR(0xA3DCU);
    { /* 00A3DC 00a3dc andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00A3E0: ;
    ITR(0xA3E0U);
    { /* 00A3E0 00a3e0 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_00A3E2: ;
    ITR(0xA3E2U);
    { /* 00A3E2 00a3e2 movea.l src=EA(absw r=0 d=0 v=e2c) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xE2CU);
    }
L_00A3E6: ;
    ITR(0xA3E6U);
    { /* 00A3E6 00a3e6 add.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A3EA: ;
    ITR(0xA3EAU);
    { /* 00A3EA 00a3ea rts src=None dst=None */
        RTS();
    }
}

void g_00A5BE(void)
{
    FN_ENTER(0xA5BEU);
L_00A5BE: ;
    ITR(0xA5BEU);
    { /* 00A5BE 00a5be move.w src=EA(absw r=0 d=0 v=76a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x76AU);
        SETW(d0, t1);
        }
    }
L_00A5C2: ;
    ITR(0xA5C2U);
    { /* 00A5C2 00a5c2 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00A5C6: ;
    ITR(0xA5C6U);
    { /* 00A5C6 00a5c6 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00A5D0;
    }
L_00A5CA: ;
    ITR(0xA5CAU);
    { /* 00A5CA 00a5ca move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=10 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xAU), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00A5CE: ;
    ITR(0xA5CEU);
    { /* 00A5CE 00a5ce rts src=None dst=None */
        RTS();
    }
L_00A5D0: ;
    ITR(0xA5D0U);
    { /* 00A5D0 00a5d0 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00A5D2: ;
    ITR(0xA5D2U);
    { /* 00A5D2 00a5d2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_00A5D4: ;
    ITR(0xA5D4U);
    { /* 00A5D4 00a5d4 andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00A5D8: ;
    ITR(0xA5D8U);
    { /* 00A5D8 00a5d8 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A5DA: ;
    ITR(0xA5DAU);
    { /* 00A5DA 00a5da move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=10 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0xAU), t1);
        }
    }
L_00A5DE: ;
    ITR(0xA5DEU);
    { /* 00A5DE 00a5de andi.w src=EA(imm r=0 d=0 v=fffe) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFEU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00A5E2: ;
    ITR(0xA5E2U);
    { /* 00A5E2 00a5e2 moveq.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x7U;
    }
L_00A5E4: ;
    ITR(0xA5E4U);
    { /* 00A5E4 00a5e4 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00A5E6: ;
    ITR(0xA5E6U);
    { /* 00A5E6 00a5e6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A5F0;
    }
L_00A5E8: ;
    ITR(0xA5E8U);
    { /* 00A5E8 00a5e8 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x9U;
    }
L_00A5EA: ;
    ITR(0xA5EAU);
    { /* 00A5EA 00a5ea subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00A5EC: ;
    ITR(0xA5ECU);
    { /* 00A5EC 00a5ec bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00A5F0;
    }
L_00A5EE: ;
    ITR(0xA5EEU);
    { /* 00A5EE 00a5ee moveq.l src=EA(imm r=0 d=0 v=d) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0xDU;
    }
L_00A5F0: ;
    ITR(0xA5F0U);
    { /* 00A5F0 00a5f0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x12U), t1);
        }
    }
L_00A5F4: ;
    ITR(0xA5F4U);
    { /* 00A5F4 00a5f4 clr.w src=None dst=EA(d16 r=5 d=4 v=0) */
        wr16((a5 + 0x4U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00A5F8: ;
    ITR(0xA5F8U);
    { /* 00A5F8 00a5f8 rts src=None dst=None */
        RTS();
    }
}

void g_00AA60(void)
{
    FN_ENTER(0xAA60U);
L_00AA60: ;
    ITR(0xAA60U);
    { /* 00AA60 00aa60 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a4);
        }
    }
L_00AA64: ;
    ITR(0xAA64U);
    { /* 00AA64 00aa64 movem_to_reg.w src=EA(absw r=0 d=0 v=5f8e) dst=None */
        {
        uint32_t ad = 0x5F8EU;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a1 = SX16(rd16(ad)); ad += 2;
        a2 = SX16(rd16(ad)); ad += 2;
        a3 = SX16(rd16(ad)); ad += 2;
        a4 = SX16(rd16(ad)); ad += 2;
        a5 = SX16(rd16(ad)); ad += 2;
        a6 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00AA6A: ;
    ITR(0xAA6AU);
    { /* 00AA6A 00aa6a movea.l src=EA(absw r=0 d=0 v=52a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x52AU);
    }
L_00AA6E: ;
    ITR(0xAA6EU);
    { /* 00AA6E 00aa6e lea.l src=EA(d16 r=0 d=400 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x190U);
    }
L_00AA72: ;
    ITR(0xAA72U);
    { /* 00AA72 00aa72 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
        a0 -= 4; wr32(a0, d7);
        a0 -= 4; wr32(a0, d6);
        a0 -= 4; wr32(a0, d5);
        a0 -= 4; wr32(a0, d4);
        a0 -= 4; wr32(a0, d3);
        a0 -= 4; wr32(a0, d2);
        a0 -= 4; wr32(a0, d1);
        a0 -= 4; wr32(a0, d0);
        }
    }
L_00AA76: ;
    ITR(0xAA76U);
    { /* 00AA76 00aa76 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
        a0 -= 4; wr32(a0, d7);
        a0 -= 4; wr32(a0, d6);
        a0 -= 4; wr32(a0, d5);
        a0 -= 4; wr32(a0, d4);
        a0 -= 4; wr32(a0, d3);
        a0 -= 4; wr32(a0, d2);
        a0 -= 4; wr32(a0, d1);
        a0 -= 4; wr32(a0, d0);
        }
    }
L_00AA7A: ;
    ITR(0xAA7AU);
    { /* 00AA7A 00aa7a movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
        a0 -= 4; wr32(a0, d7);
        a0 -= 4; wr32(a0, d6);
        a0 -= 4; wr32(a0, d5);
        a0 -= 4; wr32(a0, d4);
        a0 -= 4; wr32(a0, d3);
        a0 -= 4; wr32(a0, d2);
        a0 -= 4; wr32(a0, d1);
        a0 -= 4; wr32(a0, d0);
        }
    }
L_00AA7E: ;
    ITR(0xAA7EU);
    { /* 00AA7E 00aa7e movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
        a0 -= 4; wr32(a0, d7);
        a0 -= 4; wr32(a0, d6);
        a0 -= 4; wr32(a0, d5);
        a0 -= 4; wr32(a0, d4);
        a0 -= 4; wr32(a0, d3);
        a0 -= 4; wr32(a0, d2);
        a0 -= 4; wr32(a0, d1);
        a0 -= 4; wr32(a0, d0);
        }
    }
L_00AA82: ;
    ITR(0xAA82U);
    { /* 00AA82 00aa82 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
        a0 -= 4; wr32(a0, d7);
        a0 -= 4; wr32(a0, d6);
        a0 -= 4; wr32(a0, d5);
        a0 -= 4; wr32(a0, d4);
        a0 -= 4; wr32(a0, d3);
        a0 -= 4; wr32(a0, d2);
        a0 -= 4; wr32(a0, d1);
        a0 -= 4; wr32(a0, d0);
        }
    }
L_00AA86: ;
    ITR(0xAA86U);
    { /* 00AA86 00aa86 movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
        a0 -= 4; wr32(a0, d7);
        a0 -= 4; wr32(a0, d6);
        a0 -= 4; wr32(a0, d5);
        a0 -= 4; wr32(a0, d4);
        a0 -= 4; wr32(a0, d3);
        a0 -= 4; wr32(a0, d2);
        a0 -= 4; wr32(a0, d1);
        a0 -= 4; wr32(a0, d0);
        }
    }
L_00AA8A: ;
    ITR(0xAA8AU);
    { /* 00AA8A 00aa8a movem_to_mem.l src=None dst=EA(pre r=0 d=0 v=0) */
        {
        a0 -= 4; wr32(a0, a6);
        a0 -= 4; wr32(a0, a5);
        a0 -= 4; wr32(a0, a4);
        a0 -= 4; wr32(a0, a3);
        a0 -= 4; wr32(a0, a2);
        a0 -= 4; wr32(a0, a1);
        a0 -= 4; wr32(a0, d7);
        a0 -= 4; wr32(a0, d6);
        a0 -= 4; wr32(a0, d5);
        a0 -= 4; wr32(a0, d4);
        a0 -= 4; wr32(a0, d3);
        a0 -= 4; wr32(a0, d2);
        a0 -= 4; wr32(a0, d1);
        a0 -= 4; wr32(a0, d0);
        }
    }
L_00AA8E: ;
    ITR(0xAA8EU);
    { /* 00AA8E 00aa8e clr.l src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 4;
        wr32(a0, 0);
    }
L_00AA90: ;
    ITR(0xAA90U);
    { /* 00AA90 00aa90 clr.l src=None dst=EA(pre r=0 d=0 v=0) */
        a0 -= 4;
        wr32(a0, 0);
    }
L_00AA92: ;
    ITR(0xAA92U);
    { /* 00AA92 00aa92 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a4 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00AA96: ;
    ITR(0xAA96U);
    { /* 00AA96 00aa96 tst.w src=None dst=EA(absw r=0 d=0 v=3dc) */
        { uint32_t t = rd16(0x3DCU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AA9A: ;
    ITR(0xAA9AU);
    { /* 00AA9A 00aa9a bcc src=None dst=None cc=6 */
        if (COND_6) { g_00AB3E(); return; }
    }
L_00AA9E: ;
    ITR(0xAA9EU);
    { /* 00AA9E 00aa9e move.b src=EA(d16 r=4 d=8 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x8U));
        SETB(d2, t1);
        }
    }
L_00AAA2: ;
    ITR(0xAAA2U);
    { /* 00AAA2 00aaa2 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00AAA4: ;
    ITR(0xAAA4U);
    { /* 00AAA4 00aaa4 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00AAA8: ;
    ITR(0xAAA8U);
    { /* 00AAA8 00aaa8 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00AAAC: ;
    ITR(0xAAACU);
    { /* 00AAAC 00aaac lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00AAAE: ;
    ITR(0xAAAEU);
    { /* 00AAAE 00aaae move.b src=EA(d16 r=4 d=9 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x9U));
        SETB(d4, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00AAB2: ;
    ITR(0xAAB2U);
    { /* 00AAB2 00aab2 bsr src=None dst=None cc=1 */
        CALL(g_00631E, 0xAAB6U);
    }
L_00AAB6: ;
    ITR(0xAAB6U);
    { /* 00AAB6 00aab6 andi.w src=EA(imm r=0 d=0 v=7f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00AABA: ;
    ITR(0xAABAU);
    { /* 00AABA 00aaba cmp.b src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = (d4 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AABC: ;
    ITR(0xAABCU);
    { /* 00AABC 00aabc bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00AAC0;
    }
L_00AABE: ;
    ITR(0xAABEU);
    { /* 00AABE 00aabe exg.l src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = d2; d2 = d3; d3 = t; }
    }
L_00AAC0: ;
    ITR(0xAAC0U);
    { /* 00AAC0 00aac0 lea.l src=EA(absl r=0 d=0 v=aad0) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xAAD0U;
    }
L_00AAC6: ;
    ITR(0xAAC6U);
    { /* 00AAC6 00aac6 asl.b src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFF), 2, 8);
        SETB(d2, t1);
        }
    }
L_00AAC8: ;
    ITR(0xAAC8U);
    { /* 00AAC8 00aac8 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
        FLAGS_LOGIC((d2 & 0xFFFF), 0xFFFFU, 0x8000U);
    }
L_00AACA: ;
    ITR(0xAACAU);
    { /* 00AACA 00aaca movea.l src=EA(idx r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
    }
L_00AACE: ;
    ITR(0xAACEU);
    { /* 00AACE 00aace jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
}

void g_00AE26(void)
{
    FN_ENTER(0xAE26U);
L_00AE26: ;
    ITR(0xAE26U);
    { /* 00AE26 00ae26 bsr src=None dst=None cc=1 */
        CALL(g_00A90E, 0xAE2AU);
    }
L_00AE2A: ;
    ITR(0xAE2AU);
    { /* 00AE2A 00ae2a move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_00AE2C: ;
    ITR(0xAE2CU);
    { /* 00AE2C 00ae2c move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00AE2E: ;
    ITR(0xAE2EU);
    { /* 00AE2E 00ae2e andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00AE32: ;
    ITR(0xAE32U);
    { /* 00AE32 00ae32 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00AE36: ;
    ITR(0xAE36U);
    { /* 00AE36 00ae36 asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_00AE38: ;
    ITR(0xAE38U);
    { /* 00AE38 00ae38 clr.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, 0);
    }
L_00AE3A: ;
    ITR(0xAE3AU);
    { /* 00AE3A 00ae3a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AE3C: ;
    ITR(0xAE3CU);
    { /* 00AE3C 00ae3c cmpi.w src=EA(imm r=0 d=0 v=fff6) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF6U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AE40: ;
    ITR(0xAE40U);
    { /* 00AE40 00ae40 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00AE60;
    }
L_00AE42: ;
    ITR(0xAE42U);
    { /* 00AE42 00ae42 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AE44: ;
    ITR(0xAE44U);
    { /* 00AE44 00ae44 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00AE56;
    }
L_00AE46: ;
    ITR(0xAE46U);
    { /* 00AE46 00ae46 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AE4C: ;
    ITR(0xAE4CU);
    { /* 00AE4C 00ae4c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00AE60;
    }
L_00AE4E: ;
    ITR(0xAE4EU);
    { /* 00AE4E 00ae4e cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=127 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x7FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AE54: ;
    ITR(0xAE54U);
    { /* 00AE54 00ae54 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00AE60;
    }
L_00AE56: ;
    ITR(0xAE56U);
    { /* 00AE56 00ae56 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00AE58: ;
    ITR(0xAE58U);
    { /* 00AE58 00ae58 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AE5A: ;
    ITR(0xAE5AU);
    { /* 00AE5A 00ae5a bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00AE60;
    }
L_00AE5C: ;
    ITR(0xAE5CU);
    { /* 00AE5C 00ae5c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=2 d=0 v=0) */
        a2 -= 0x1U;
    }
L_00AE5E: ;
    ITR(0xAE5EU);
    { /* 00AE5E 00ae5e moveq.l src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x1CU;
    }
L_00AE60: ;
    ITR(0xAE60U);
    { /* 00AE60 00ae60 tst.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t = (d5 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AE62: ;
    ITR(0xAE62U);
    { /* 00AE62 00ae62 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00AEAA;
    }
L_00AE64: ;
    ITR(0xAE64U);
    { /* 00AE64 00ae64 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00AE6A;
    }
L_00AE66: ;
    ITR(0xAE66U);
    { /* 00AE66 00ae66 bsr src=None dst=None cc=1 */
        CALL(g_00AF10, 0xAE6AU);
    }
L_00AE6A: ;
    ITR(0xAE6AU);
    { /* 00AE6A 00ae6a cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AE70: ;
    ITR(0xAE70U);
    { /* 00AE70 00ae70 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00AE80;
    }
L_00AE72: ;
    ITR(0xAE72U);
    { /* 00AE72 00ae72 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AE76: ;
    ITR(0xAE76U);
    { /* 00AE76 00ae76 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00AEAA;
    }
L_00AE78: ;
    ITR(0xAE78U);
    { /* 00AE78 00ae78 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=257 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AE7E: ;
    ITR(0xAE7EU);
    { /* 00AE7E 00ae7e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00AEAA;
    }
L_00AE80: ;
    ITR(0xAE80U);
    { /* 00AE80 00ae80 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00AE84: ;
    ITR(0xAE84U);
    { /* 00AE84 00ae84 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00AE86: ;
    ITR(0xAE86U);
    { /* 00AE86 00ae86 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00AE8C;
    }
L_00AE88: ;
    ITR(0xAE88U);
    { /* 00AE88 00ae88 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00AE8C: ;
    ITR(0xAE8CU);
    { /* 00AE8C 00ae8c bsr src=None dst=None cc=1 */
        CALL(g_00AF10, 0xAE90U);
    }
L_00AE90: ;
    ITR(0xAE90U);
    { /* 00AE90 00ae90 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x100U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AE96: ;
    ITR(0xAE96U);
    { /* 00AE96 00ae96 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00AEA4;
    }
L_00AE98: ;
    ITR(0xAE98U);
    { /* 00AE98 00ae98 lea.l src=EA(d16 r=2 d=128 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x80U);
    }
L_00AE9C: ;
    ITR(0xAE9CU);
    { /* 00AE9C 00ae9c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00AEA0: ;
    ITR(0xAEA0U);
    { /* 00AEA0 00aea0 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00AEA2: ;
    ITR(0xAEA2U);
    { /* 00AEA2 00aea2 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xAE90U); goto L_00AE90; }
    }
L_00AEA4: ;
    ITR(0xAEA4U);
    { /* 00AEA4 00aea4 move.w src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=774) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(0x774U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00AEA8: ;
    ITR(0xAEA8U);
    { /* 00AEA8 00aea8 rts src=None dst=None */
        RTS();
    }
L_00AEAA: ;
    ITR(0xAEAAU);
    { /* 00AEAA 00aeaa lea.l src=EA(pcd r=0 d=0 v=a7f4) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xA7F4U;
    }
L_00AEAE: ;
    ITR(0xAEAEU);
    { /* 00AEAE 00aeae add.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00AEB2: ;
    ITR(0xAEB2U);
    { /* 00AEB2 00aeb2 add.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)));
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AEB6: ;
    ITR(0xAEB6U);
    { /* 00AEB6 00aeb6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00AEC2;
    }
L_00AEB8: ;
    ITR(0xAEB8U);
    { /* 00AEB8 00aeb8 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00AEBC: ;
    ITR(0xAEBCU);
    { /* 00AEBC 00aebc lea.l src=EA(d16 r=2 d=-128 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0xFFFFFF80U);
    }
L_00AEC0: ;
    ITR(0xAEC0U);
    { /* 00AEC0 00aec0 bra src=None dst=None cc=0 */
        goto L_00AED0;
    }
L_00AEC2: ;
    ITR(0xAEC2U);
    { /* 00AEC2 00aec2 cmpi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AEC6: ;
    ITR(0xAEC6U);
    { /* 00AEC6 00aec6 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00AED0;
    }
L_00AEC8: ;
    ITR(0xAEC8U);
    { /* 00AEC8 00aec8 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00AECC: ;
    ITR(0xAECCU);
    { /* 00AECC 00aecc lea.l src=EA(d16 r=2 d=128 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x80U);
    }
L_00AED0: ;
    ITR(0xAED0U);
    { /* 00AED0 00aed0 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a2;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AED4: ;
    ITR(0xAED4U);
    { /* 00AED4 00aed4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00AEE4;
    }
L_00AED6: ;
    ITR(0xAED6U);
    { /* 00AED6 00aed6 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AEDA: ;
    ITR(0xAEDAU);
    { /* 00AEDA 00aeda bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00AF00;
    }
L_00AEDC: ;
    ITR(0xAEDCU);
    { /* 00AEDC 00aedc cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=2 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a2 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00AEE2: ;
    ITR(0xAEE2U);
    { /* 00AEE2 00aee2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00AF00;
    }
L_00AEE4: ;
    ITR(0xAEE4U);
    { /* 00AEE4 00aee4 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00AEE8: ;
    ITR(0xAEE8U);
    { /* 00AEE8 00aee8 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00AEEA: ;
    ITR(0xAEEAU);
    { /* 00AEEA 00aeea addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00AEEE: ;
    ITR(0xAEEEU);
    { /* 00AEEE 00aeee lea.l src=EA(d16 r=2 d=128 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x80U);
    }
L_00AEF2: ;
    ITR(0xAEF2U);
    { /* 00AEF2 00aef2 move.w src=EA(dn r=4 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00AEF4: ;
    ITR(0xAEF4U);
    { /* 00AEF4 00aef4 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00AEF6: ;
    ITR(0xAEF6U);
    { /* 00AEF6 00aef6 addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00AEFA: ;
    ITR(0xAEFAU);
    { /* 00AEFA 00aefa asr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_00AEFC: ;
    ITR(0xAEFCU);
    { /* 00AEFC 00aefc add.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00AEFE: ;
    ITR(0xAEFEU);
    { /* 00AEFE 00aefe moveq.l src=EA(imm r=0 d=0 v=fffffff6) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xFFFFFFF6U;
    }
L_00AF00: ;
    ITR(0xAF00U);
    { /* 00AF00 00af00 subq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00AF02: ;
    ITR(0xAF02U);
    { /* 00AF02 00af02 cmpi.w src=EA(imm r=0 d=0 v=fff4) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFF4U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00AF06: ;
    ITR(0xAF06U);
    { /* 00AF06 00af06 bcc src=None dst=None cc=12 */
        if (COND_12) { BUDGET_CHECK(0xAE3AU); goto L_00AE3A; }
    }
L_00AF0A: ;
    ITR(0xAF0AU);
    { /* 00AF0A 00af0a moveq.l src=EA(imm r=0 d=0 v=fffffff6) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xFFFFFFF6U;
    }
L_00AF0C: ;
    ITR(0xAF0CU);
    { /* 00AF0C 00af0c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xAE3AU); goto L_00AE3A; }
    }
}

void g_00BD66(void)
{
    FN_ENTER(0xBD66U);
L_00BD66: ;
    ITR(0xBD66U);
    { /* 00BD66 00bd66 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_00BD6A: ;
    ITR(0xBD6AU);
    { /* 00BD6A 00bd6a rts src=None dst=None */
        RTS();
    }
}

void g_00BE04(void)
{
    FN_ENTER(0xBE04U);
L_00BE04: ;
    ITR(0xBE04U);
    { /* 00BE04 00be04 move.w src=EA(imm r=0 d=0 v=28) dst=EA(absw r=0 d=0 v=7c6) */
        { uint32_t t1 = 0x28U;
        wr16(0x7C6U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00BE0A: ;
    ITR(0xBE0AU);
    { /* 00BE0A 00be0a rts src=None dst=None */
        RTS();
    }
}

void g_00BF9E(void)
{
    FN_ENTER(0xBF9EU);
L_00BF9E: ;
    ITR(0xBF9EU);
    { /* 00BF9E 00bf9e cmpa.l src=EA(ind r=6 d=0 v=0) dst=EA(an r=7 d=0 v=0) */
        { uint32_t t1 = rd32(a6); uint32_t t2 = a7; uint32_t t3 = t2 - t1;
        }
    }
L_00BFA0: ;
    ITR(0xBFA0U);
    { /* 00BFA0 00bfa0 moveq.l src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x8U;
    }
L_00BFA2: ;
    ITR(0xBFA2U);
    { /* 00BFA2 00bfa2 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00BFA6: ;
    ITR(0xBFA6U);
    { /* 00BFA6 00bfa6 add.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00BFA8: ;
    ITR(0xBFA8U);
    { /* 00BFA8 00bfa8 add.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a0; a0 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00BFAA: ;
    ITR(0xBFAAU);
    { /* 00BFAA 00bfaa move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_00BFAC: ;
    ITR(0xBFACU);
    { /* 00BFAC 00bfac lea.l src=EA(absl r=0 d=0 v=bfca) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xBFCAU;
    }
L_00BFB2: ;
    ITR(0xBFB2U);
    { /* 00BFB2 00bfb2 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00BFB4: ;
    ITR(0xBFB4U);
    { /* 00BFB4 00bfb4 movea.l src=EA(idx r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32((a1 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_00BFB8: ;
    ITR(0xBFB8U);
    { /* 00BFB8 00bfb8 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00BFBA: ;
    ITR(0xBFBAU);
    { /* 00BFBA 00bfba jsr src=EA(ind r=1 d=0 v=0) dst=None */
        CALL_DYN(a1, 0xBFBCU);
    }
L_00BFBC: ;
    ITR(0xBFBCU);
    { /* 00BFBC 00bfbc movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_00BFBE: ;
    ITR(0xBFBEU);
    { /* 00BFBE 00bfbe movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_00BFC2: ;
    ITR(0xBFC2U);
    { /* 00BFC2 00bfc2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00BFC4: ;
    ITR(0xBFC4U);
    { /* 00BFC4 00bfc4 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xBFA2U); goto L_00BFA2; }
        }
    }
L_00BFC8: ;
    ITR(0xBFC8U);
    { /* 00BFC8 00bfc8 rts src=None dst=None */
        RTS();
    }
}

void g_00C248(void)
{
    FN_ENTER(0xC248U);
L_00C248: ;
    ITR(0xC248U);
    { /* 00C248 00c248 tst.l src=None dst=EA(absw r=0 d=0 v=7b2) */
        { uint32_t t = rd32(0x7B2U);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00C24C: ;
    ITR(0xC24CU);
    { /* 00C24C 00c24c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00C712;
    }
L_00C250: ;
    ITR(0xC250U);
    { /* 00C250 00c250 move.w src=EA(absw r=0 d=0 v=790) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x790U);
        SETW(d0, t1);
        }
    }
L_00C254: ;
    ITR(0xC254U);
    { /* 00C254 00c254 move.w src=EA(absw r=0 d=0 v=792) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x792U);
        SETW(d1, t1);
        }
    }
L_00C258: ;
    ITR(0xC258U);
    { /* 00C258 00c258 move.w src=EA(absw r=0 d=0 v=7b0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x7B0U);
        SETW(d2, t1);
        }
    }
L_00C25C: ;
    ITR(0xC25CU);
    { /* 00C25C 00c25c move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=85a) */
        { uint32_t t1 = 0x1U;
        wr16(0x85AU, t1);
        }
    }
L_00C262: ;
    ITR(0xC262U);
    { /* 00C262 00c262 cmpi.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C266: ;
    ITR(0xC266U);
    { /* 00C266 00c266 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00C26E;
    }
L_00C268: ;
    ITR(0xC268U);
    { /* 00C268 00c268 cmpi.w src=EA(imm r=0 d=0 v=27) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x27U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C26C: ;
    ITR(0xC26CU);
    { /* 00C26C 00c26c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C272;
    }
L_00C26E: ;
    ITR(0xC26EU);
    { /* 00C26E 00c26e clr.w src=None dst=EA(absw r=0 d=0 v=85a) */
        wr16(0x85AU, 0);
    }
L_00C272: ;
    ITR(0xC272U);
    { /* 00C272 00c272 movea.l src=EA(absw r=0 d=0 v=7b8) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x7B8U);
    }
L_00C276: ;
    ITR(0xC276U);
    { /* 00C276 00c276 move.w src=EA(absw r=0 d=0 v=7b0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x7B0U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C27A: ;
    ITR(0xC27AU);
    { /* 00C27A 00c27a move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_00C27C: ;
    ITR(0xC27CU);
    { /* 00C27C 00c27c move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d3, t1);
        }
    }
L_00C27E: ;
    ITR(0xC27EU);
    { /* 00C27E 00c27e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d4, t1);
        }
    }
L_00C280: ;
    ITR(0xC280U);
    { /* 00C280 00c280 cmp.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t4 = a7; a7 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C282: ;
    ITR(0xC282U);
    { /* 00C282 00c282 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00C2AC;
    }
L_00C284: ;
    ITR(0xC284U);
    { /* 00C284 00c284 cmpi.w src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C288: ;
    ITR(0xC288U);
    { /* 00C288 00c288 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00C296;
    }
L_00C28A: ;
    ITR(0xC28AU);
    { /* 00C28A 00c28a cmpi.w src=EA(imm r=0 d=0 v=19) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x19U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C28E: ;
    ITR(0xC28EU);
    { /* 00C28E 00c28e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00C296;
    }
L_00C290: ;
    ITR(0xC290U);
    { /* 00C290 00c290 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C294: ;
    ITR(0xC294U);
    { /* 00C294 00c294 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C2AC;
    }
L_00C296: ;
    ITR(0xC296U);
    { /* 00C296 00c296 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C298: ;
    ITR(0xC298U);
    { /* 00C298 00c298 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C29A: ;
    ITR(0xC29AU);
    { /* 00C29A 00c29a move.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        SETW(d1, t1);
        }
    }
L_00C29E: ;
    ITR(0xC29EU);
    { /* 00C29E 00c29e move.w src=EA(imm r=0 d=0 v=25) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x25U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C2A2: ;
    ITR(0xC2A2U);
    { /* 00C2A2 00c2a2 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xC2A8U);
    }
L_00C2A8: ;
    ITR(0xC2A8U);
    { /* 00C2A8 00c2a8 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00C2AA: ;
    ITR(0xC2AAU);
    { /* 00C2AA 00c2aa move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00C2AC: ;
    ITR(0xC2ACU);
    { /* 00C2AC 00c2ac cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00C2B0: ;
    ITR(0xC2B0U);
    { /* 00C2B0 00c2b0 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00C2EC;
    }
L_00C2B2: ;
    ITR(0xC2B2U);
    { /* 00C2B2 00c2b2 cmpi.b src=EA(imm r=0 d=0 v=fd) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFDU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00C2B6: ;
    ITR(0xC2B6U);
    { /* 00C2B6 00c2b6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00C2E0;
    }
L_00C2B8: ;
    ITR(0xC2B8U);
    { /* 00C2B8 00c2b8 move.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=3ec) */
        { uint32_t t1 = 0x8U;
        wr16(0x3ECU, t1);
        }
    }
L_00C2BE: ;
    ITR(0xC2BEU);
    { /* 00C2BE 00c2be subq.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=41e) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x41EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00C2C2: ;
    ITR(0xC2C2U);
    { /* 00C2C2 00c2c2 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x10U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C2C8: ;
    ITR(0xC2C8U);
    { /* 00C2C8 00c2c8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C2CA: ;
    ITR(0xC2CAU);
    { /* 00C2CA 00c2ca move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_00C2CC: ;
    ITR(0xC2CCU);
    { /* 00C2CC 00c2cc move.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        SETW(d1, t1);
        }
    }
L_00C2D0: ;
    ITR(0xC2D0U);
    { /* 00C2D0 00c2d0 move.w src=EA(imm r=0 d=0 v=25) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x25U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00C2D4: ;
    ITR(0xC2D4U);
    { /* 00C2D4 00c2d4 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0xC2DAU);
    }
L_00C2DA: ;
    ITR(0xC2DAU);
    { /* 00C2DA 00c2da move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_00C2DC: ;
    ITR(0xC2DCU);
    { /* 00C2DC 00c2dc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_00C2DE: ;
    ITR(0xC2DEU);
    { /* 00C2DE 00c2de bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xC276U); goto L_00C276; }
    }
L_00C2E0: ;
    ITR(0xC2E0U);
    { /* 00C2E0 00c2e0 cmp.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C2E4: ;
    ITR(0xC2E4U);
    { /* 00C2E4 00c2e4 bcc src=None dst=None cc=14 */
        if (COND_14) { BUDGET_CHECK(0xC276U); goto L_00C276; }
    }
L_00C2E6: ;
    ITR(0xC2E6U);
    { /* 00C2E6 00c2e6 lea.l src=EA(d16 r=0 d=-93 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xFFFFFFA3U);
    }
L_00C2EA: ;
    ITR(0xC2EAU);
    { /* 00C2EA 00c2ea bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xC276U); goto L_00C276; }
    }
L_00C2EC: ;
    ITR(0xC2ECU);
    { /* 00C2EC 00c2ec ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00C2EE: ;
    ITR(0xC2EEU);
    { /* 00C2EE 00c2ee ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00C2F0: ;
    ITR(0xC2F0U);
    { /* 00C2F0 00c2f0 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00C2F2: ;
    ITR(0xC2F2U);
    { /* 00C2F2 00c2f2 cmpi.w src=EA(imm r=0 d=0 v=60) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x60U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00C2F6: ;
    ITR(0xC2F6U);
    { /* 00C2F6 00c2f6 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00C2FC;
    }
L_00C2F8: ;
    ITR(0xC2F8U);
    { /* 00C2F8 00c2f8 move.w src=EA(imm r=0 d=0 v=60) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x60U;
        SETW(d0, t1);
        }
    }
L_00C2FC: ;
    ITR(0xC2FCU);
    { /* 00C2FC 00c2fc cmpi.w src=EA(imm r=0 d=0 v=2c0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2C0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
    { g_00C300(); return; }
L_00C712: ;
    ITR(0xC712U);
    { /* 00C712 00c712 rts src=None dst=None */
        RTS();
    }
}

void g_00DA20(void)
{
    FN_ENTER(0xDA20U);
L_00DA20: ;
    ITR(0xDA20U);
    { /* 00DA20 00da20 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DA26: ;
    ITR(0xDA26U);
    { /* 00DA26 00da26 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00DA3C;
    }
L_00DA28: ;
    ITR(0xDA28U);
    { /* 00DA28 00da28 lea.l src=EA(absw r=0 d=0 v=13d2) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x13D2U;
    }
L_00DA2C: ;
    ITR(0xDA2CU);
    { /* 00DA2C 00da2c moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x9U;
    }
L_00DA2E: ;
    ITR(0xDA2EU);
    { /* 00DA2E 00da2e tst.w src=None dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t = rd16((a1 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DA32: ;
    ITR(0xDA32U);
    { /* 00DA32 00da32 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00DA3E;
    }
L_00DA34: ;
    ITR(0xDA34U);
    { /* 00DA34 00da34 lea.l src=EA(d16 r=1 d=12 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0xCU);
    }
L_00DA38: ;
    ITR(0xDA38U);
    { /* 00DA38 00da38 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xDA2EU); goto L_00DA2E; }
        }
    }
L_00DA3C: ;
    ITR(0xDA3CU);
    { /* 00DA3C 00da3c rts src=None dst=None */
        RTS();
    }
L_00DA3E: ;
    ITR(0xDA3EU);
    { /* 00DA3E 00da3e movem_to_reg.w src=EA(ind r=1 d=0 v=0) dst=None */
        {
        uint32_t ad = a1;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d4 = SX16(rd16(ad)); ad += 2;
        d5 = SX16(rd16(ad)); ad += 2;
        }
    }
L_00DA42: ;
    ITR(0xDA42U);
    { /* 00DA42 00da42 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DA44: ;
    ITR(0xDA44U);
    { /* 00DA44 00da44 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00DACC;
    }
L_00DA48: ;
    ITR(0xDA48U);
    { /* 00DA48 00da48 cmpi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DA4C: ;
    ITR(0xDA4CU);
    { /* 00DA4C 00da4c bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00DA9C;
    }
L_00DA50: ;
    ITR(0xDA50U);
    { /* 00DA50 00da50 tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00DA54: ;
    ITR(0xDA54U);
    { /* 00DA54 00da54 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00DA9C;
    }
L_00DA58: ;
    ITR(0xDA58U);
    { /* 00DA58 00da58 cmp.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DA5C: ;
    ITR(0xDA5CU);
    { /* 00DA5C 00da5c bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00DA6A;
    }
L_00DA5E: ;
    ITR(0xDA5EU);
    { /* 00DA5E 00da5e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00DA60: ;
    ITR(0xDA60U);
    { /* 00DA60 00da60 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DA64: ;
    ITR(0xDA64U);
    { /* 00DA64 00da64 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00DA74;
    }
L_00DA66: ;
    ITR(0xDA66U);
    { /* 00DA66 00da66 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x3U;
    }
L_00DA68: ;
    ITR(0xDA68U);
    { /* 00DA68 00da68 bra src=None dst=None cc=0 */
        goto L_00DA74;
    }
L_00DA6A: ;
    ITR(0xDA6AU);
    { /* 00DA6A 00da6a subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00DA6C: ;
    ITR(0xDA6CU);
    { /* 00DA6C 00da6c cmpi.w src=EA(imm r=0 d=0 v=fffc) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DA70: ;
    ITR(0xDA70U);
    { /* 00DA70 00da70 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00DA74;
    }
L_00DA72: ;
    ITR(0xDA72U);
    { /* 00DA72 00da72 moveq.l src=EA(imm r=0 d=0 v=fffffffd) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0xFFFFFFFDU;
    }
L_00DA74: ;
    ITR(0xDA74U);
    { /* 00DA74 00da74 cmp.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DA78: ;
    ITR(0xDA78U);
    { /* 00DA78 00da78 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00DA86;
    }
L_00DA7A: ;
    ITR(0xDA7AU);
    { /* 00DA7A 00da7a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00DA7C: ;
    ITR(0xDA7CU);
    { /* 00DA7C 00da7c cmpi.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DA80: ;
    ITR(0xDA80U);
    { /* 00DA80 00da80 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00DA90;
    }
L_00DA82: ;
    ITR(0xDA82U);
    { /* 00DA82 00da82 moveq.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0x4U;
    }
L_00DA84: ;
    ITR(0xDA84U);
    { /* 00DA84 00da84 bra src=None dst=None cc=0 */
        goto L_00DA90;
    }
L_00DA86: ;
    ITR(0xDA86U);
    { /* 00DA86 00da86 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00DA88: ;
    ITR(0xDA88U);
    { /* 00DA88 00da88 cmpi.w src=EA(imm r=0 d=0 v=fffb) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xFFFBU;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DA8C: ;
    ITR(0xDA8CU);
    { /* 00DA8C 00da8c bcc src=None dst=None cc=14 */
        if (COND_14) goto L_00DA90;
    }
L_00DA8E: ;
    ITR(0xDA8EU);
    { /* 00DA8E 00da8e moveq.l src=EA(imm r=0 d=0 v=fffffffc) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xFFFFFFFCU;
    }
L_00DA90: ;
    ITR(0xDA90U);
    { /* 00DA90 00da90 add.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00DA92: ;
    ITR(0xDA92U);
    { /* 00DA92 00da92 add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00DA94: ;
    ITR(0xDA94U);
    { /* 00DA94 00da94 move.w src=EA(dn r=4 d=0 v=0) dst=EA(d16 r=1 d=8 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16((a1 + 0x8U), t1);
        }
    }
L_00DA98: ;
    ITR(0xDA98U);
    { /* 00DA98 00da98 move.w src=EA(dn r=5 d=0 v=0) dst=EA(d16 r=1 d=10 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        wr16((a1 + 0xAU), t1);
        }
    }
L_00DA9C: ;
    ITR(0xDA9CU);
    { /* 00DA9C 00da9c move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a1, t1);
        }
    }
L_00DA9E: ;
    ITR(0xDA9EU);
    { /* 00DA9E 00da9e move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a1 + 0x2U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DAA2: ;
    ITR(0xDAA2U);
    { /* 00DAA2 00daa2 bsr src=None dst=None cc=1 */
        CALL(g_00DB0C, 0xDAA6U);
    }
L_00DAA6: ;
    ITR(0xDAA6U);
    { /* 00DAA6 00daa6 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DAA8: ;
    ITR(0xDAA8U);
    { /* 00DAA8 00daa8 bsr src=None dst=None cc=1 */
        CALL(g_00DB3A, 0xDAACU);
    }
L_00DAAC: ;
    ITR(0xDAACU);
    { /* 00DAAC 00daac move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_00DAAE: ;
    ITR(0xDAAEU);
    { /* 00DAAE 00daae sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00DAB2: ;
    ITR(0xDAB2U);
    { /* 00DAB2 00dab2 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00DAB6: ;
    ITR(0xDAB6U);
    { /* 00DAB6 00dab6 move.w src=EA(dn r=3 d=0 v=0) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        wr16((a1 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00DABA: ;
    ITR(0xDABAU);
    { /* 00DABA 00daba movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00DABE: ;
    ITR(0xDABEU);
    { /* 00DABE 00dabe jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xDAC4U);
    }
L_00DAC4: ;
    ITR(0xDAC4U);
    { /* 00DAC4 00dac4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00DAC8: ;
    ITR(0xDAC8U);
    { /* 00DAC8 00dac8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xDA34U); goto L_00DA34; }
    }
L_00DACC: ;
    ITR(0xDACCU);
    { /* 00DACC 00dacc add.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00DACE: ;
    ITR(0xDACEU);
    { /* 00DACE 00dace add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00DAD0: ;
    ITR(0xDAD0U);
    { /* 00DAD0 00dad0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a1, t1);
        }
    }
L_00DAD2: ;
    ITR(0xDAD2U);
    { /* 00DAD2 00dad2 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a1 + 0x2U), t1);
        }
    }
L_00DAD6: ;
    ITR(0xDAD6U);
    { /* 00DAD6 00dad6 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00DADA: ;
    ITR(0xDADAU);
    { /* 00DADA 00dada sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00DADE: ;
    ITR(0xDADEU);
    { /* 00DADE 00dade move.w src=EA(imm r=0 d=0 v=5b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5BU;
        SETW(d2, t1);
        }
    }
L_00DAE2: ;
    ITR(0xDAE2U);
    { /* 00DAE2 00dae2 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00DAE4: ;
    ITR(0xDAE4U);
    { /* 00DAE4 00dae4 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_00DAE8: ;
    ITR(0xDAE8U);
    { /* 00DAE8 00dae8 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xDAEEU);
    }
L_00DAEE: ;
    ITR(0xDAEEU);
    { /* 00DAEE 00daee movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00DAF2: ;
    ITR(0xDAF2U);
    { /* 00DAF2 00daf2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00DAF6: ;
    ITR(0xDAF6U);
    { /* 00DAF6 00daf6 cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(d16 r=1 d=6 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t4 = (a1 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00DAFC: ;
    ITR(0xDAFCU);
    { /* 00DAFC 00dafc bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xDA34U); goto L_00DA34; }
    }
L_00DB00: ;
    ITR(0xDB00U);
    { /* 00DB00 00db00 clr.w src=None dst=EA(d16 r=1 d=4 v=0) */
        wr16((a1 + 0x4U), 0);
    }
L_00DB04: ;
    ITR(0xDB04U);
    { /* 00DB04 00db04 clr.w src=None dst=EA(d16 r=1 d=6 v=0) */
        wr16((a1 + 0x6U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00DB08: ;
    ITR(0xDB08U);
    { /* 00DB08 00db08 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xDA34U); goto L_00DA34; }
    }
}

void g_00E218(void)
{
    FN_ENTER(0xE218U);
L_00E218: ;
    ITR(0xE218U);
    { /* 00E218 00e218 rts src=None dst=None */
        RTS();
    }
}

void g_00E4EC(void)
{
    FN_ENTER(0xE4ECU);
L_00E4EC: ;
    ITR(0xE4ECU);
    { /* 00E4EC 00e4ec cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00E4F2: ;
    ITR(0xE4F2U);
    { /* 00E4F2 00e4f2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00E4F6;
    }
L_00E4F4: ;
    ITR(0xE4F4U);
    { /* 00E4F4 00e4f4 rts src=None dst=None */
        RTS();
    }
L_00E4F6: ;
    ITR(0xE4F6U);
    { /* 00E4F6 00e4f6 lea.l src=EA(absw r=0 d=0 v=12e2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x12E2U;
    }
L_00E4FA: ;
    ITR(0xE4FAU);
    { /* 00E4FA 00e4fa moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x9U;
    }
L_00E4FC: ;
    ITR(0xE4FCU);
    { /* 00E4FC 00e4fc tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00E4FE: ;
    ITR(0xE4FEU);
    { /* 00E4FE 00e4fe bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00E50A;
    }
L_00E500: ;
    ITR(0xE500U);
    { /* 00E500 00e500 lea.l src=EA(d16 r=0 d=10 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0xAU);
    }
L_00E504: ;
    ITR(0xE504U);
    { /* 00E504 00e504 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0xE4FCU); goto L_00E4FC; }
        }
    }
L_00E508: ;
    ITR(0xE508U);
    { /* 00E508 00e508 rts src=None dst=None */
        RTS();
    }
L_00E50A: ;
    ITR(0xE50AU);
    { /* 00E50A 00e50a add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E50E: ;
    ITR(0xE50EU);
    { /* 00E50E 00e50e subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00E510: ;
    ITR(0xE510U);
    { /* 00E510 00e510 addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E512: ;
    ITR(0xE512U);
    { /* 00E512 00e512 subi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E516: ;
    ITR(0xE516U);
    { /* 00E516 00e516 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00E518: ;
    ITR(0xE518U);
    { /* 00E518 00e518 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00E51A: ;
    ITR(0xE51AU);
    { /* 00E51A 00e51a move.w src=EA(imm r=0 d=0 v=fffc) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFCU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00E51E: ;
    ITR(0xE51EU);
    { /* 00E51E 00e51e move.w src=EA(imm r=0 d=0 v=3c) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0x3CU;
        uint32_t t2 = a0; a0 += 2;
        wr16(t2, t1);
        }
    }
L_00E522: ;
    ITR(0xE522U);
    { /* 00E522 00e522 move.w src=EA(imm r=0 d=0 v=28) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        wr16(a0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00E526: ;
    ITR(0xE526U);
    { /* 00E526 00e526 jsr src=EA(absw r=0 d=0 v=631e) dst=None */
        CALL(g_00631E, 0xE52AU);
    }
L_00E52A: ;
    ITR(0xE52AU);
    { /* 00E52A 00e52a andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00E52E: ;
    ITR(0xE52EU);
    { /* 00E52E 00e52e add.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a0;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00E530: ;
    ITR(0xE530U);
    { /* 00E530 00e530 move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=e568) */
        { uint32_t t1 = 0x4E71U;
        wr16(0xE568U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00E538: ;
    ITR(0xE538U);
    { /* 00E538 00e538 rts src=None dst=None */
        RTS();
    }
}

void g_00F176(void)
{
    FN_ENTER(0xF176U);
    goto L_00F176;
L_00F174: ;
    ITR(0xF174U);
    { /* 00F174 00f174 rts src=None dst=None */
        RTS();
    }
L_00F176: ;
    ITR(0xF176U);
    { /* 00F176 00f176 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19bd9) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x19BD9U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00F17E: ;
    ITR(0xF17EU);
    { /* 00F17E 00f17e bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0xF174U); goto L_00F174; }
    }
L_00F180: ;
    ITR(0xF180U);
    { /* 00F180 00f180 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=19bd9) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x19BD9U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_00F188: ;
    ITR(0xF188U);
    { /* 00F188 00f188 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F236;
    }
L_00F18C: ;
    ITR(0xF18CU);
    { /* 00F18C 00f18c movea.l src=EA(absw r=0 d=0 v=fac) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xFACU);
    }
L_00F190: ;
    ITR(0xF190U);
    { /* 00F190 00f190 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00F192: ;
    ITR(0xF192U);
    { /* 00F192 00f192 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00F194: ;
    ITR(0xF194U);
    { /* 00F194 00f194 clr.w src=None dst=EA(absl r=0 d=0 v=f45c) */
        wr16(0xF45CU, 0);
    }
L_00F19A: ;
    ITR(0xF19AU);
    { /* 00F19A 00f19a lea.l src=EA(absl r=0 d=0 v=19bd8) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x19BD8U;
    }
L_00F1A0: ;
    ITR(0xF1A0U);
    { /* 00F1A0 00f1a0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_00F1A2: ;
    ITR(0xF1A2U);
    { /* 00F1A2 00f1a2 move.b src=EA(d16 r=1 d=1 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x1U));
        SETB(d0, t1);
        }
    }
L_00F1A6: ;
    ITR(0xF1A6U);
    { /* 00F1A6 00f1a6 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F1A8: ;
    ITR(0xF1A8U);
    { /* 00F1A8 00f1a8 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 3, 16);
        SETW(d0, t1);
        }
    }
L_00F1AA: ;
    ITR(0xF1AAU);
    { /* 00F1AA 00f1aa movea.l src=EA(absw r=0 d=0 v=f58) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF58U);
    }
L_00F1AE: ;
    ITR(0xF1AEU);
    { /* 00F1AE 00f1ae move.l src=EA(idx r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32((a6 + 0x4U + ((uint32_t)(int32_t)(int16_t)d0)));
        d1 = t1;
        }
    }
L_00F1B2: ;
    ITR(0xF1B2U);
    { /* 00F1B2 00f1b2 movea.l src=EA(idx r=6 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32((a6 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_00F1B6: ;
    ITR(0xF1B6U);
    { /* 00F1B6 00f1b6 add.l src=EA(an r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = a6;
        uint32_t t2 = d1;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_00F1B8: ;
    ITR(0xF1B8U);
    { /* 00F1B8 00f1b8 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=f26) */
        { uint32_t t1 = d1;
        wr32(0xF26U, t1);
        }
    }
L_00F1BC: ;
    ITR(0xF1BCU);
    { /* 00F1BC 00f1bc move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_00F1BE: ;
    ITR(0xF1BEU);
    { /* 00F1BE 00f1be cmpi.w src=EA(imm r=0 d=0 v=2345) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x2345U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F1C2: ;
    ITR(0xF1C2U);
    { /* 00F1C2 00f1c2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F1D2;
    }
L_00F1C4: ;
    ITR(0xF1C4U);
    { /* 00F1C4 00f1c4 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x2U;
    }
L_00F1C6: ;
    ITR(0xF1C6U);
    { /* 00F1C6 00f1c6 move.w src=EA(post r=6 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(a5, t1);
        }
    }
L_00F1C8: ;
    ITR(0xF1C8U);
    { /* 00F1C8 00f1c8 move.w src=EA(post r=6 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        uint32_t t2 = a6; a6 += 2;
        { uint32_t t1 = rd16(t2);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F1CC: ;
    ITR(0xF1CCU);
    { /* 00F1CC 00f1cc move.l src=EA(an r=6 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a6;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00F1D0: ;
    ITR(0xF1D0U);
    { /* 00F1D0 00f1d0 bra src=None dst=None cc=0 */
        goto L_00F1EC;
    }
L_00F1D2: ;
    ITR(0xF1D2U);
    { /* 00F1D2 00f1d2 add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F1D6: ;
    ITR(0xF1D6U);
    { /* 00F1D6 00f1d6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00F1D8: ;
    ITR(0xF1D8U);
    { /* 00F1D8 00f1d8 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_00F1DC: ;
    ITR(0xF1DCU);
    { /* 00F1DC 00f1dc add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F1E0: ;
    ITR(0xF1E0U);
    { /* 00F1E0 00f1e0 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F1E4: ;
    ITR(0xF1E4U);
    { /* 00F1E4 00f1e4 move.l src=EA(an r=6 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a6;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00F1E8: ;
    ITR(0xF1E8U);
    { /* 00F1E8 00f1e8 addq.l src=EA(imm r=0 d=0 v=4) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a5 + 0x8U);
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_00F1EC: ;
    ITR(0xF1ECU);
    { /* 00F1EC 00f1ec clr.w src=None dst=EA(d16 r=5 d=4 v=0) */
        wr16((a5 + 0x4U), 0);
    }
L_00F1F0: ;
    ITR(0xF1F0U);
    { /* 00F1F0 00f1f0 move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a5 + 0x6U), t1);
        }
    }
L_00F1F4: ;
    ITR(0xF1F4U);
    { /* 00F1F4 00f1f4 clr.w src=None dst=EA(d16 r=5 d=14 v=0) */
        wr16((a5 + 0xEU), 0);
    }
L_00F1F8: ;
    ITR(0xF1F8U);
    { /* 00F1F8 00f1f8 move.b src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        SETB(d0, t1);
        }
    }
L_00F1FC: ;
    ITR(0xF1FCU);
    { /* 00F1FC 00f1fc sub.b src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x6U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_00F200: ;
    ITR(0xF200U);
    { /* 00F200 00f200 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F202: ;
    ITR(0xF202U);
    { /* 00F202 00f202 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_00F204: ;
    ITR(0xF204U);
    { /* 00F204 00f204 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=18 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0x12U), t1);
        }
    }
L_00F208: ;
    ITR(0xF208U);
    { /* 00F208 00f208 move.b src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x4U));
        SETB(d0, t1);
        }
    }
L_00F20C: ;
    ITR(0xF20CU);
    { /* 00F20C 00f20c andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F210: ;
    ITR(0xF210U);
    { /* 00F210 00f210 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a5 + 0xCU), t1);
        }
    }
L_00F214: ;
    ITR(0xF214U);
    { /* 00F214 00f214 add.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00F218: ;
    ITR(0xF218U);
    { /* 00F218 00f218 lea.l src=EA(d16 r=5 d=20 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x14U);
    }
L_00F21C: ;
    ITR(0xF21CU);
    { /* 00F21C 00f21c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F21E: ;
    ITR(0xF21EU);
    { /* 00F21E 00f21e cmp.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        uint32_t t2 = (d7 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00F220: ;
    ITR(0xF220U);
    { /* 00F220 00f220 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0xF194U); goto L_00F194; }
    }
L_00F224: ;
    ITR(0xF224U);
    { /* 00F224 00f224 move.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        SETB(d0, t1);
        }
    }
L_00F226: ;
    ITR(0xF226U);
    { /* 00F226 00f226 ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F228: ;
    ITR(0xF228U);
    { /* 00F228 00f228 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f3a) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0xF3AU, t1);
        }
    }
L_00F22C: ;
    ITR(0xF22CU);
    { /* 00F22C 00f22c move.w src=EA(imm r=0 d=0 v=3) dst=EA(absl r=0 d=0 v=19bd8) */
        { uint32_t t1 = 0x3U;
        wr16(0x19BD8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00F234: ;
    ITR(0xF234U);
    { /* 00F234 00f234 rts src=None dst=None */
        RTS();
    }
L_00F236: ;
    ITR(0xF236U);
    { /* 00F236 00f236 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_00F238: ;
    ITR(0xF238U);
    { /* 00F238 00f238 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_00F23A: ;
    ITR(0xF23AU);
    { /* 00F23A 00f23a clr.w src=None dst=EA(absl r=0 d=0 v=f45e) */
        wr16(0xF45EU, 0);
    }
L_00F240: ;
    ITR(0xF240U);
    { /* 00F240 00f240 clr.w src=None dst=EA(absl r=0 d=0 v=f460) */
        wr16(0xF460U, 0);
    }
L_00F246: ;
    ITR(0xF246U);
    { /* 00F246 00f246 move.b src=EA(absl r=0 d=0 v=19be0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BE0U);
        SETB(d0, t1);
        }
    }
L_00F24C: ;
    ITR(0xF24CU);
    { /* 00F24C 00f24c ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F24E: ;
    ITR(0xF24EU);
    { /* 00F24E 00f24e move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=833c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x833CU, t1);
        }
    }
L_00F254: ;
    ITR(0xF254U);
    { /* 00F254 00f254 move.b src=EA(absl r=0 d=0 v=19bdf) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BDFU);
        SETB(d0, t1);
        }
    }
L_00F25A: ;
    ITR(0xF25AU);
    { /* 00F25A 00f25a ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_00F25C: ;
    ITR(0xF25CU);
    { /* 00F25C 00f25c move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=833e) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x833EU, t1);
        }
    }
L_00F262: ;
    ITR(0xF262U);
    { /* 00F262 00f262 movea.l src=EA(absw r=0 d=0 v=fac) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xFACU);
    }
L_00F266: ;
    ITR(0xF266U);
    { /* 00F266 00f266 tst.w src=None dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t = rd16((a5 + 0xCU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F26A: ;
    ITR(0xF26AU);
    { /* 00F26A 00f26a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F3C6;
    }
L_00F26E: ;
    ITR(0xF26EU);
    { /* 00F26E 00f26e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F3F8;
    }
L_00F272: ;
    ITR(0xF272U);
    { /* 00F272 00f272 tst.w src=None dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t = rd16((a5 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F276: ;
    ITR(0xF276U);
    { /* 00F276 00f276 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F280;
    }
L_00F278: ;
    ITR(0xF278U);
    { /* 00F278 00f278 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=6 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x6U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F27C: ;
    ITR(0xF27CU);
    { /* 00F27C 00f27c bra src=None dst=None cc=0 */
        goto L_00F35A;
    }
L_00F280: ;
    ITR(0xF280U);
    { /* 00F280 00f280 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00F282: ;
    ITR(0xF282U);
    { /* 00F282 00f282 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00F286: ;
    ITR(0xF286U);
    { /* 00F286 00f286 tst.w src=None dst=EA(absw r=0 d=0 v=484) */
        { uint32_t t = rd16(0x484U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F28A: ;
    ITR(0xF28AU);
    { /* 00F28A 00f28a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F2F2;
    }
L_00F28C: ;
    ITR(0xF28CU);
    { /* 00F28C 00f28c movea.l src=EA(d16 r=5 d=8 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a5 + 0x8U));
    }
L_00F290: ;
    ITR(0xF290U);
    { /* 00F290 00f290 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d2, t1);
        }
    }
L_00F292: ;
    ITR(0xF292U);
    { /* 00F292 00f292 cmpa.l src=EA(absw r=0 d=0 v=f26) dst=EA(an r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xF26U); uint32_t t2 = a0; uint32_t t3 = t2 - t1;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 0);
        }
    }
L_00F296: ;
    ITR(0xF296U);
    { /* 00F296 00f296 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F2D2;
    }
L_00F298: ;
    ITR(0xF298U);
    { /* 00F298 00f298 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d3, t1);
        }
    }
L_00F29A: ;
    ITR(0xF29AU);
    { /* 00F29A 00f29a sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F29E: ;
    ITR(0xF29EU);
    { /* 00F29E 00f29e cmpi.w src=EA(imm r=0 d=0 v=ffdc) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFDCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F2A2: ;
    ITR(0xF2A2U);
    { /* 00F2A2 00f2a2 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00F2C2;
    }
L_00F2A4: ;
    ITR(0xF2A4U);
    { /* 00F2A4 00f2a4 cmpi.w src=EA(imm r=0 d=0 v=144) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x144U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F2A8: ;
    ITR(0xF2A8U);
    { /* 00F2A8 00f2a8 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00F2C2;
    }
L_00F2AA: ;
    ITR(0xF2AAU);
    { /* 00F2AA 00f2aa move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d3, t1);
        }
    }
L_00F2AE: ;
    ITR(0xF2AEU);
    { /* 00F2AE 00f2ae sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F2B2: ;
    ITR(0xF2B2U);
    { /* 00F2B2 00f2b2 cmpi.w src=EA(imm r=0 d=0 v=ffd8) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFD8U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F2B6: ;
    ITR(0xF2B6U);
    { /* 00F2B6 00f2b6 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_00F2C2;
    }
L_00F2B8: ;
    ITR(0xF2B8U);
    { /* 00F2B8 00f2b8 cmpi.w src=EA(imm r=0 d=0 v=c4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xC4U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F2BC: ;
    ITR(0xF2BCU);
    { /* 00F2BC 00f2bc bcc src=None dst=None cc=12 */
        if (COND_12) goto L_00F2C2;
    }
L_00F2BE: ;
    ITR(0xF2BEU);
    { /* 00F2BE 00f2be subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 -= 0x1U;
    }
L_00F2C0: ;
    ITR(0xF2C0U);
    { /* 00F2C0 00f2c0 bra src=None dst=None cc=0 */
        goto L_00F2D2;
    }
L_00F2C2: ;
    ITR(0xF2C2U);
    { /* 00F2C2 00f2c2 clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00F2C6: ;
    ITR(0xF2C6U);
    { /* 00F2C6 00f2c6 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(absl r=0 d=0 v=19bee) */
        { uint32_t t1 = 0xFFU;
        wr8(0x19BEEU, t1);
        }
    }
L_00F2CE: ;
    ITR(0xF2CEU);
    { /* 00F2CE 00f2ce bra src=None dst=None cc=0 */
        goto L_00F3C6;
    }
L_00F2D2: ;
    ITR(0xF2D2U);
    { /* 00F2D2 00f2d2 move.w src=EA(ind r=5 d=0 v=0) dst=EA(absw r=0 d=0 v=358) */
        { uint32_t t1 = rd16(a5);
        wr16(0x358U, t1);
        }
    }
L_00F2D6: ;
    ITR(0xF2D6U);
    { /* 00F2D6 00f2d6 move.l src=EA(an r=0 d=0 v=0) dst=EA(d16 r=5 d=8 v=0) */
        { uint32_t t1 = a0;
        wr32((a5 + 0x8U), t1);
        }
    }
L_00F2DA: ;
    ITR(0xF2DAU);
    { /* 00F2DA 00f2da move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_00F2DC: ;
    ITR(0xF2DCU);
    { /* 00F2DC 00f2dc andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F2E0: ;
    ITR(0xF2E0U);
    { /* 00F2E0 00f2e0 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F2E2: ;
    ITR(0xF2E2U);
    { /* 00F2E2 00f2e2 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00F2E4: ;
    ITR(0xF2E4U);
    { /* 00F2E4 00f2e4 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F2E6: ;
    ITR(0xF2E6U);
    { /* 00F2E6 00f2e6 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F2E8: ;
    ITR(0xF2E8U);
    { /* 00F2E8 00f2e8 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F2EC: ;
    ITR(0xF2ECU);
    { /* 00F2EC 00f2ec ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F2EE: ;
    ITR(0xF2EEU);
    { /* 00F2EE 00f2ee asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00F2F0: ;
    ITR(0xF2F0U);
    { /* 00F2F0 00f2f0 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F2F2: ;
    ITR(0xF2F2U);
    { /* 00F2F2 00f2f2 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00F2F4: ;
    ITR(0xF2F4U);
    { /* 00F2F4 00f2f4 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F2F8: ;
    ITR(0xF2F8U);
    { /* 00F2F8 00f2f8 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F2FC: ;
    ITR(0xF2FCU);
    { /* 00F2FC 00f2fc sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F300: ;
    ITR(0xF300U);
    { /* 00F300 00f300 tst.w src=None dst=EA(absw r=0 d=0 v=392) */
        { uint32_t t = rd16(0x392U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F304: ;
    ITR(0xF304U);
    { /* 00F304 00f304 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F31A;
    }
L_00F306: ;
    ITR(0xF306U);
    { /* 00F306 00f306 movea.l src=EA(absw r=0 d=0 v=f16) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0xF16U);
    }
L_00F30A: ;
    ITR(0xF30AU);
    { /* 00F30A 00f30a move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F30C: ;
    ITR(0xF30CU);
    { /* 00F30C 00f30c move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F30E: ;
    ITR(0xF30EU);
    { /* 00F30E 00f30e move.w src=EA(d16 r=5 d=12 v=0) dst=EA(post r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xCU));
        uint32_t t2 = a4; a4 += 2;
        wr16(t2, t1);
        }
    }
L_00F312: ;
    ITR(0xF312U);
    { /* 00F312 00f312 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=38c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x38CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F316: ;
    ITR(0xF316U);
    { /* 00F316 00f316 addq.l src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=f16) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0xF16U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_00F31A: ;
    ITR(0xF31AU);
    { /* 00F31A 00f31a movea.l src=EA(absl r=0 d=0 v=19be2) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x19BE2U);
    }
L_00F320: ;
    ITR(0xF320U);
    { /* 00F320 00f320 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF322U);
    }
L_00F322: ;
    ITR(0xF322U);
    { /* 00F322 00f322 movea.l src=EA(absl r=0 d=0 v=19bea) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(0x19BEAU);
    }
L_00F328: ;
    ITR(0xF328U);
    { /* 00F328 00f328 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF32AU);
    }
L_00F32A: ;
    ITR(0xF32AU);
    { /* 00F32A 00f32a move.l src=EA(absl r=0 d=0 v=19be6) dst=EA(absw r=0 d=0 v=51a) */
        { uint32_t t1 = rd32(0x19BE6U);
        wr32(0x51AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_00F332: ;
    ITR(0xF332U);
    { /* 00F332 00f332 bsr src=None dst=None cc=1 */
        CALL(g_008522, 0xF336U);
    }
L_00F336: ;
    ITR(0xF336U);
    { /* 00F336 00f336 tst.w src=None dst=EA(d16 r=5 d=12 v=0) */
        { uint32_t t = rd16((a5 + 0xCU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F33A: ;
    ITR(0xF33AU);
    { /* 00F33A 00f33a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_00F3CA;
    }
L_00F33E: ;
    ITR(0xF33EU);
    { /* 00F33E 00f33e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00F342: ;
    ITR(0xF342U);
    { /* 00F342 00f342 move.b src=EA(absl r=0 d=0 v=19be1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BE1U);
        SETB(d3, t1);
        }
    }
L_00F348: ;
    ITR(0xF348U);
    { /* 00F348 00f348 ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F34A: ;
    ITR(0xF34AU);
    { /* 00F34A 00f34a asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_00F34C: ;
    ITR(0xF34CU);
    { /* 00F34C 00f34c lea.l src=EA(absw r=0 d=0 v=7310) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x7310U;
    }
L_00F350: ;
    ITR(0xF350U);
    { /* 00F350 00f350 movea.l src=EA(idx r=4 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_00F354: ;
    ITR(0xF354U);
    { /* 00F354 00f354 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0xF356U);
    }
L_00F356: ;
    ITR(0xF356U);
    { /* 00F356 00f356 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00F35A: ;
    ITR(0xF35AU);
    { /* 00F35A 00f35a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00F35C: ;
    ITR(0xF35CU);
    { /* 00F35C 00f35c lea.l src=EA(d16 r=5 d=20 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x14U);
    }
L_00F360: ;
    ITR(0xF360U);
    { /* 00F360 00f360 cmp.w src=EA(absw r=0 d=0 v=f3a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF3AU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F364: ;
    ITR(0xF364U);
    { /* 00F364 00f364 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0xF266U); goto L_00F266; }
    }
L_00F368: ;
    ITR(0xF368U);
    { /* 00F368 00f368 move.w src=EA(absw r=0 d=0 v=f3a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF3AU);
        SETW(d7, t1);
        }
    }
L_00F36C: ;
    ITR(0xF36CU);
    { /* 00F36C 00f36c sub.w src=EA(absl r=0 d=0 v=f45e) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF45EU);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_00F372: ;
    ITR(0xF372U);
    { /* 00F372 00f372 sub.w src=EA(absl r=0 d=0 v=f460) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0xF460U);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F378: ;
    ITR(0xF378U);
    { /* 00F378 00f378 cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F37A: ;
    ITR(0xF37AU);
    { /* 00F37A 00f37a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F3B8;
    }
L_00F37C: ;
    ITR(0xF37CU);
    { /* 00F37C 00f37c tst.w src=None dst=EA(absl r=0 d=0 v=f45c) */
        { uint32_t t = rd16(0xF45CU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00F382: ;
    ITR(0xF382U);
    { /* 00F382 00f382 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_00F3B8;
    }
L_00F384: ;
    ITR(0xF384U);
    { /* 00F384 00f384 move.w src=EA(pcd r=0 d=0 v=83d8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x83D8U);
        SETW(d0, t1);
        }
    }
L_00F388: ;
    ITR(0xF388U);
    { /* 00F388 00f388 move.w src=EA(pcd r=0 d=0 v=83da) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x83DAU);
        SETW(d1, t1);
        }
    }
L_00F38C: ;
    ITR(0xF38CU);
    { /* 00F38C 00f38c add.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F390: ;
    ITR(0xF390U);
    { /* 00F390 00f390 add.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F394: ;
    ITR(0xF394U);
    { /* 00F394 00f394 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F396: ;
    ITR(0xF396U);
    { /* 00F396 00f396 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F398: ;
    ITR(0xF398U);
    { /* 00F398 00f398 move.b src=EA(absl r=0 d=0 v=19bee) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BEEU);
        SETB(d2, t1);
        }
    }
L_00F39E: ;
    ITR(0xF39EU);
    { /* 00F39E 00f39e andi.w src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F3A2: ;
    ITR(0xF3A2U);
    { /* 00F3A2 00f3a2 cmpi.b src=EA(imm r=0 d=0 v=ff) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_00F3A6: ;
    ITR(0xF3A6U);
    { /* 00F3A6 00f3a6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00F3B0;
    }
L_00F3A8: ;
    ITR(0xF3A8U);
    { /* 00F3A8 00f3a8 move.w src=EA(dn r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_00F3AA: ;
    ITR(0xF3AAU);
    { /* 00F3AA 00f3aa bsr src=None dst=None cc=1 */
        CALL(g_0083EC, 0xF3AEU);
    }
L_00F3AE: ;
    ITR(0xF3AEU);
    { /* 00F3AE 00f3ae move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d6, t1);
        }
    }
L_00F3B0: ;
    ITR(0xF3B0U);
    { /* 00F3B0 00f3b0 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=f45c) */
        { uint32_t t1 = 0x1U;
        wr16(0xF45CU, t1);
        }
    }
L_00F3B8: ;
    ITR(0xF3B8U);
    { /* 00F3B8 00f3b8 cmp.w src=EA(absw r=0 d=0 v=f3a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0xF3AU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F3BC: ;
    ITR(0xF3BCU);
    { /* 00F3BC 00f3bc bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F3C4;
    }
L_00F3BE: ;
    ITR(0xF3BEU);
    { /* 00F3BE 00f3be clr.w src=None dst=EA(absl r=0 d=0 v=19bd8) */
        wr16(0x19BD8U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_00F3C4: ;
    ITR(0xF3C4U);
    { /* 00F3C4 00f3c4 rts src=None dst=None */
        RTS();
    }
L_00F3C6: ;
    ITR(0xF3C6U);
    { /* 00F3C6 00f3c6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_00F3C8: ;
    ITR(0xF3C8U);
    { /* 00F3C8 00f3c8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF35AU); goto L_00F35A; }
    }
L_00F3CA: ;
    ITR(0xF3CAU);
    { /* 00F3CA 00f3ca move.l src=EA(imm r=0 d=0 v=f33e) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0xF33EU;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_00F3D0: ;
    ITR(0xF3D0U);
    { /* 00F3D0 00f3d0 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_00F3D4: ;
    ITR(0xF3D4U);
    { /* 00F3D4 00f3d4 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=f45e) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF45EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F3DA: ;
    ITR(0xF3DAU);
    { /* 00F3DA 00f3da move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=83d8) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x83D8U, t1);
        }
    }
L_00F3E0: ;
    ITR(0xF3E0U);
    { /* 00F3E0 00f3e0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absl r=0 d=0 v=83da) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x83DAU, t1);
        }
    }
L_00F3E6: ;
    ITR(0xF3E6U);
    { /* 00F3E6 00f3e6 lea.l src=EA(absw r=0 d=0 v=450) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x450U;
    }
L_00F3EA: ;
    ITR(0xF3EAU);
    { /* 00F3EA 00f3ea movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_00F3EE: ;
    ITR(0xF3EEU);
    { /* 00F3EE 00f3ee move.b src=EA(absl r=0 d=0 v=19bde) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd8(0x19BDEU);
        SETB(d5, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_00F3F4: ;
    ITR(0xF3F4U);
    { /* 00F3F4 00f3f4 jmp src=EA(pcd r=0 d=0 v=a272) dst=None */
        { g_00A272(); if (ret_addr == 0xF33EU) goto L_00F33E; return; }
    }
L_00F3F8: ;
    ITR(0xF3F8U);
    { /* 00F3F8 00f3f8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=f460) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xF460U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F3FE: ;
    ITR(0xF3FEU);
    { /* 00F3FE 00f3fe addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_00F402: ;
    ITR(0xF402U);
    { /* 00F402 00f402 cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(d16 r=5 d=14 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t4 = (a5 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00F408: ;
    ITR(0xF408U);
    { /* 00F408 00f408 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00F412;
    }
L_00F40A: ;
    ITR(0xF40AU);
    { /* 00F40A 00f40a clr.w src=None dst=EA(d16 r=5 d=12 v=0) */
        wr16((a5 + 0xCU), 0);
    }
L_00F40E: ;
    ITR(0xF40EU);
    { /* 00F40E 00f40e bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF35AU); goto L_00F35A; }
    }
L_00F412: ;
    ITR(0xF412U);
    { /* 00F412 00f412 move.w src=EA(ind r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a5);
        SETW(d0, t1);
        }
    }
L_00F414: ;
    ITR(0xF414U);
    { /* 00F414 00f414 move.w src=EA(d16 r=5 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x2U));
        SETW(d1, t1);
        }
    }
L_00F418: ;
    ITR(0xF418U);
    { /* 00F418 00f418 move.w src=EA(d16 r=5 d=16 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0x10U));
        SETW(d2, t1);
        }
    }
L_00F41C: ;
    ITR(0xF41CU);
    { /* 00F41C 00f41c move.b src=EA(dn r=2 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFF);
        SETB(d3, t1);
        }
    }
L_00F41E: ;
    ITR(0xF41EU);
    { /* 00F41E 00f41e andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_00F422: ;
    ITR(0xF422U);
    { /* 00F422 00f422 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F424: ;
    ITR(0xF424U);
    { /* 00F424 00f424 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_00F426: ;
    ITR(0xF426U);
    { /* 00F426 00f426 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_00F428: ;
    ITR(0xF428U);
    { /* 00F428 00f428 add.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F42A: ;
    ITR(0xF42AU);
    { /* 00F42A 00f42a andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00F42E: ;
    ITR(0xF42EU);
    { /* 00F42E 00f42e ext.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, SX8(d3));
    }
L_00F430: ;
    ITR(0xF430U);
    { /* 00F430 00f430 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00F432: ;
    ITR(0xF432U);
    { /* 00F432 00f432 add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F434: ;
    ITR(0xF434U);
    { /* 00F434 00f434 move.w src=EA(dn r=0 d=0 v=0) dst=EA(ind r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(a5, t1);
        }
    }
L_00F436: ;
    ITR(0xF436U);
    { /* 00F436 00f436 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=5 d=2 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a5 + 0x2U), t1);
        }
    }
L_00F43A: ;
    ITR(0xF43AU);
    { /* 00F43A 00f43a sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_00F43E: ;
    ITR(0xF43EU);
    { /* 00F43E 00f43e sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_00F442: ;
    ITR(0xF442U);
    { /* 00F442 00f442 move.w src=EA(d16 r=5 d=14 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a5 + 0xEU));
        SETW(d2, t1);
        }
    }
L_00F446: ;
    ITR(0xF446U);
    { /* 00F446 00f446 addi.w src=EA(imm r=0 d=0 v=5b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x5BU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_00F44A: ;
    ITR(0xF44AU);
    { /* 00F44A 00f44a movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_00F44E: ;
    ITR(0xF44EU);
    { /* 00F44E 00f44e jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0xF454U);
    }
L_00F454: ;
    ITR(0xF454U);
    { /* 00F454 00f454 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_00F458: ;
    ITR(0xF458U);
    { /* 00F458 00f458 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0xF35AU); goto L_00F35A; }
    }
}

void g_00FC00(void)
{
    FN_ENTER(0xFC00U);
L_00FC00: ;
    ITR(0xFC00U);
    { /* 00FC00 00fc00 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FC08;
    }
L_00FC02: ;
    ITR(0xFC02U);
    { /* 00FC02 00fc02 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC04: ;
    ITR(0xFC04U);
    { /* 00FC04 00fc04 bra src=None dst=None cc=0 */
        goto L_00FC08;
    }
L_00FC08: ;
    ITR(0xFC08U);
    { /* 00FC08 00fc08 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FC0A: ;
    ITR(0xFC0AU);
    { /* 00FC0A 00fc0a bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00FC0E;
    }
L_00FC0C: ;
    ITR(0xFC0CU);
    { /* 00FC0C 00fc0c clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00FC0E: ;
    ITR(0xFC0EU);
    { /* 00FC0E 00fc0e lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00FC10: ;
    ITR(0xFC10U);
    { /* 00FC10 00fc10 bcc src=None dst=None cc=4 */
        if (COND_4) goto L_00FC16;
    }
L_00FC12: ;
    ITR(0xFC12U);
    { /* 00FC12 00fc12 bset.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (0x3U) & 31;
        uint32_t t2 = d3;
        fz = !((t2 >> t1) & 1);
        d3 = t2 | (1u << t1);
        }
    }
L_00FC16: ;
    ITR(0xFC16U);
    { /* 00FC16 00fc16 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_00FC18: ;
    ITR(0xFC18U);
    { /* 00FC18 00fc18 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00FC1A: ;
    ITR(0xFC1AU);
    { /* 00FC1A 00fc1a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00FC1C: ;
    ITR(0xFC1CU);
    { /* 00FC1C 00fc1c andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC20: ;
    ITR(0xFC20U);
    { /* 00FC20 00fc20 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00FC24: ;
    ITR(0xFC24U);
    { /* 00FC24 00fc24 lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_00FC26: ;
    ITR(0xFC26U);
    { /* 00FC26 00fc26 lsr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d4 & 0xFFFF), 3, 16);
        SETW(d4, t1);
        }
    }
L_00FC28: ;
    ITR(0xFC28U);
    { /* 00FC28 00fc28 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00FC2A: ;
    ITR(0xFC2AU);
    { /* 00FC2A 00fc2a bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00FC32;
    }
L_00FC2C: ;
    ITR(0xFC2CU);
    { /* 00FC2C 00fc2c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FC34;
    }
L_00FC2E: ;
    ITR(0xFC2EU);
    { /* 00FC2E 00fc2e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC30: ;
    ITR(0xFC30U);
    { /* 00FC30 00fc30 bra src=None dst=None cc=0 */
        goto L_00FC34;
    }
L_00FC32: ;
    ITR(0xFC32U);
    { /* 00FC32 00fc32 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC34: ;
    ITR(0xFC34U);
    { /* 00FC34 00fc34 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FC36: ;
    ITR(0xFC36U);
    { /* 00FC36 00fc36 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00FC3A;
    }
L_00FC38: ;
    ITR(0xFC38U);
    { /* 00FC38 00fc38 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00FC3A: ;
    ITR(0xFC3AU);
    { /* 00FC3A 00fc3a lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00FC3C: ;
    ITR(0xFC3CU);
    { /* 00FC3C 00fc3c bcc src=None dst=None cc=4 */
        if (COND_4) goto L_00FC42;
    }
L_00FC3E: ;
    ITR(0xFC3EU);
    { /* 00FC3E 00fc3e bset.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (0x3U) & 31;
        uint32_t t2 = d3;
        fz = !((t2 >> t1) & 1);
        d3 = t2 | (1u << t1);
        }
    }
L_00FC42: ;
    ITR(0xFC42U);
    { /* 00FC42 00fc42 lsl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d3 & 0xFFFF), 4, 16);
        SETW(d3, t1);
        }
    }
L_00FC44: ;
    ITR(0xFC44U);
    { /* 00FC44 00fc44 or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_00FC46: ;
    ITR(0xFC46U);
    { /* 00FC46 00fc46 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_00FC48: ;
    ITR(0xFC48U);
    { /* 00FC48 00fc48 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_00FC4A: ;
    ITR(0xFC4AU);
    { /* 00FC4A 00fc4a andi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC4E: ;
    ITR(0xFC4EU);
    { /* 00FC4E 00fc4e andi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_00FC52: ;
    ITR(0xFC52U);
    { /* 00FC52 00fc52 lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 7, 16);
        SETW(d3, t1);
        }
    }
L_00FC54: ;
    ITR(0xFC54U);
    { /* 00FC54 00fc54 lsr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d4 & 0xFFFF), 7, 16);
        SETW(d4, t1);
        }
    }
L_00FC56: ;
    ITR(0xFC56U);
    { /* 00FC56 00fc56 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_00FC58: ;
    ITR(0xFC58U);
    { /* 00FC58 00fc58 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_00FC60;
    }
L_00FC5A: ;
    ITR(0xFC5AU);
    { /* 00FC5A 00fc5a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_00FC62;
    }
L_00FC5C: ;
    ITR(0xFC5CU);
    { /* 00FC5C 00fc5c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC5E: ;
    ITR(0xFC5EU);
    { /* 00FC5E 00fc5e bra src=None dst=None cc=0 */
        goto L_00FC62;
    }
L_00FC60: ;
    ITR(0xFC60U);
    { /* 00FC60 00fc60 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_00FC62: ;
    ITR(0xFC62U);
    { /* 00FC62 00fc62 tst.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_00FC64: ;
    ITR(0xFC64U);
    { /* 00FC64 00fc64 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_00FC68;
    }
L_00FC66: ;
    ITR(0xFC66U);
    { /* 00FC66 00fc66 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_00FC68: ;
    ITR(0xFC68U);
    { /* 00FC68 00fc68 lsr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_00FC6A: ;
    ITR(0xFC6AU);
    { /* 00FC6A 00fc6a bcc src=None dst=None cc=4 */
        if (COND_4) goto L_00FC70;
    }
L_00FC6C: ;
    ITR(0xFC6CU);
    { /* 00FC6C 00fc6c bset.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (0x3U) & 31;
        uint32_t t2 = d3;
        fz = !((t2 >> t1) & 1);
        d3 = t2 | (1u << t1);
        }
    }
L_00FC70: ;
    ITR(0xFC70U);
    { /* 00FC70 00fc70 lsl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d3 & 0xFFFF), 8, 16);
        SETW(d3, t1);
        }
    }
L_00FC72: ;
    ITR(0xFC72U);
    { /* 00FC72 00fc72 or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_00FC74: ;
    ITR(0xFC74U);
    { /* 00FC74 00fc74 rts src=None dst=None */
        RTS();
    }
}

void g_010006(void)
{
    FN_ENTER(0x10006U);
L_010006: ;
    ITR(0x10006U);
    { /* 010006 010006 move.l src=EA(ind r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e20) */
        { uint32_t t1 = rd32(a0);
        wr32(0xE20U, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
    { g_01000A(); return; }
}

void g_010080(void)
{
    FN_ENTER(0x10080U);
L_010080: ;
    ITR(0x10080U);
    { /* 010080 010080 scc.b src=None dst=EA(idx r=6 d=120 v=0) cc=7 */
        { uint32_t t2 = (a6 + 0x78U + ((uint32_t)(int32_t)(int16_t)d2));
        wr8(t2, (COND_7) ? 0xFF : 0);
        }
    }
L_010084: ;
    ITR(0x10084U);
    { /* 010084 010084 move.b src=EA(pre r=6 d=0 v=0) dst=EA(post r=0 d=0 v=0) */
        a6 -= 1;
        { uint32_t t1 = rd8(a6);
        uint32_t t2 = a0; a0 += 1;
        wr8(t2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_010086: ;
    ITR(0x10086U);
    { /* 010086 010086 movea.l src=EA(d16 r=0 d=932 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x3A4U));
    }
L_01008A: ;
    ITR(0x1008AU);
    { /* 01008A 01008a jsr src=EA(absw r=0 d=0 v=57f6) dst=None */
        CALL(g_0057F6, 0x1008EU);
    }
L_01008E: ;
    ITR(0x1008EU);
    { /* 01008E 01008e movea.l src=EA(absw r=0 d=0 v=10e6) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x10E6U);
    }
L_010092: ;
    ITR(0x10092U);
    { /* 010092 010092 movea.l src=EA(d16 r=0 d=940 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a0 + 0x3ACU));
    }
L_010096: ;
    ITR(0x10096U);
    { /* 010096 010096 jsr src=EA(absw r=0 d=0 v=57f6) dst=None */
        CALL(g_0057F6, 0x1009AU);
    }
L_01009A: ;
    ITR(0x1009AU);
    { /* 01009A 01009a clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
    }
L_01009E: ;
    ITR(0x1009EU);
    { /* 01009E 01009e lea.l src=EA(absl r=0 d=0 v=1ab58) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AB58U;
    }
L_0100A4: ;
    ITR(0x100A4U);
    { /* 0100A4 0100a4 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0xFU;
    }
L_0100A6: ;
    ITR(0x100A6U);
    { /* 0100A6 0100a6 clr.b src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 1;
        wr8(t1, 0);
    }
L_0100A8: ;
    ITR(0x100A8U);
    { /* 0100A8 0100a8 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x100A6U); goto L_0100A6; }
        }
    }
L_0100AC: ;
    ITR(0x100ACU);
    { /* 0100AC 0100ac cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=352) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x352U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0100B2: ;
    ITR(0x100B2U);
    { /* 0100B2 0100b2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0100CE;
    }
L_0100B4: ;
    ITR(0x100B4U);
    { /* 0100B4 0100b4 move.w src=EA(imm r=0 d=0 v=212) dst=EA(absw r=0 d=0 v=7ece) */
        { uint32_t t1 = 0x212U;
        wr16(0x7ECEU, t1);
        }
    }
L_0100BA: ;
    ITR(0x100BAU);
    { /* 0100BA 0100ba move.w src=EA(imm r=0 d=0 v=213) dst=EA(absw r=0 d=0 v=7ed0) */
        { uint32_t t1 = 0x213U;
        wr16(0x7ED0U, t1);
        }
    }
L_0100C0: ;
    ITR(0x100C0U);
    { /* 0100C0 0100c0 move.w src=EA(imm r=0 d=0 v=214) dst=EA(absw r=0 d=0 v=7ed2) */
        { uint32_t t1 = 0x214U;
        wr16(0x7ED2U, t1);
        }
    }
L_0100C6: ;
    ITR(0x100C6U);
    { /* 0100C6 0100c6 move.w src=EA(imm r=0 d=0 v=213) dst=EA(absw r=0 d=0 v=7ed4) */
        { uint32_t t1 = 0x213U;
        wr16(0x7ED4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0100CC: ;
    ITR(0x100CCU);
    { /* 0100CC 0100cc bra src=None dst=None cc=0 */
        { g_0100E6(); return; }
    }
L_0100CE: ;
    ITR(0x100CEU);
    { /* 0100CE 0100ce move.w src=EA(imm r=0 d=0 v=20b) dst=EA(absw r=0 d=0 v=7ece) */
        { uint32_t t1 = 0x20BU;
        wr16(0x7ECEU, t1);
        }
    }
L_0100D4: ;
    ITR(0x100D4U);
    { /* 0100D4 0100d4 move.w src=EA(imm r=0 d=0 v=20c) dst=EA(absw r=0 d=0 v=7ed0) */
        { uint32_t t1 = 0x20CU;
        wr16(0x7ED0U, t1);
        }
    }
L_0100DA: ;
    ITR(0x100DAU);
    { /* 0100DA 0100da move.w src=EA(imm r=0 d=0 v=20d) dst=EA(absw r=0 d=0 v=7ed2) */
        { uint32_t t1 = 0x20DU;
        wr16(0x7ED2U, t1);
        }
    }
L_0100E0: ;
    ITR(0x100E0U);
    { /* 0100E0 0100e0 move.w src=EA(imm r=0 d=0 v=20c) dst=EA(absw r=0 d=0 v=7ed4) */
        { uint32_t t1 = 0x20CU;
        wr16(0x7ED4U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    { g_0100E6(); return; }
}

void g_01026C(void)
{
    FN_ENTER(0x1026CU);
L_01026C: ;
    ITR(0x1026CU);
    { /* 01026C 01026c clr.w src=None dst=EA(absl r=0 d=0 v=19ba8) */
        wr16(0x19BA8U, 0);
    }
L_010272: ;
    ITR(0x10272U);
    { /* 010272 010272 clr.w src=None dst=EA(absl r=0 d=0 v=19bc0) */
        wr16(0x19BC0U, 0);
    }
L_010278: ;
    ITR(0x10278U);
    { /* 010278 010278 clr.w src=None dst=EA(absl r=0 d=0 v=19bd8) */
        wr16(0x19BD8U, 0);
    }
L_01027E: ;
    ITR(0x1027EU);
    { /* 01027E 01027e clr.w src=None dst=EA(absl r=0 d=0 v=19bf0) */
        wr16(0x19BF0U, 0);
    }
L_010284: ;
    ITR(0x10284U);
    { /* 010284 010284 clr.w src=None dst=EA(absl r=0 d=0 v=19c08) */
        wr16(0x19C08U, 0);
    }
L_01028A: ;
    ITR(0x1028AU);
    { /* 01028A 01028a lea.l src=EA(absl r=0 d=0 v=1adfa) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1ADFAU;
    }
L_010290: ;
    ITR(0x10290U);
    { /* 010290 010290 moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x9U;
    }
L_010292: ;
    ITR(0x10292U);
    { /* 010292 010292 clr.w src=None dst=EA(d16 r=0 d=6 v=0) */
        wr16((a0 + 0x6U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_010296: ;
    ITR(0x10296U);
    { /* 010296 010296 lea.l src=EA(d16 r=0 d=36 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x24U);
    }
L_01029A: ;
    ITR(0x1029AU);
    { /* 01029A 01029a dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x10292U); goto L_010292; }
        }
    }
L_01029E: ;
    ITR(0x1029EU);
    { /* 01029E 01029e bsr src=None dst=None cc=1 */
        CALL(g_00DF92, 0x102A2U);
    }
L_0102A2: ;
    ITR(0x102A2U);
    { /* 0102A2 0102a2 rts src=None dst=None */
        RTS();
    }
}

void g_0103A2(void)
{
    FN_ENTER(0x103A2U);
L_0103A2: ;
    ITR(0x103A2U);
    { /* 0103A2 0103a2 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_0103A4: ;
    ITR(0x103A4U);
    { /* 0103A4 0103a4 lea.l src=EA(absl r=0 d=0 v=103fa) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x103FAU;
    }
L_0103AA: ;
    ITR(0x103AAU);
    { /* 0103AA 0103aa lea.l src=EA(absl r=0 d=0 v=1de32) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x1DE32U;
    }
L_0103B0: ;
    ITR(0x103B0U);
    { /* 0103B0 0103b0 lea.l src=EA(d16 r=1 d=256 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0x100U);
    }
L_0103B4: ;
    ITR(0x103B4U);
    { /* 0103B4 0103b4 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0103B6: ;
    ITR(0x103B6U);
    { /* 0103B6 0103b6 moveq.l src=EA(imm r=0 d=0 v=3f) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x3FU;
        FLAGS_LOGIC(d6, 0xFFFFFFFFU, 0x80000000U);
    }
    { g_0103B8(); return; }
}

void g_01043A(void)
{
    FN_ENTER(0x1043AU);
L_01043A: ;
    ITR(0x1043AU);
    { /* 01043A 01043a jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x10440U);
    }
L_010440: ;
    ITR(0x10440U);
    { /* 010440 010440 jsr src=EA(absl r=0 d=0 v=174f6) dst=None */
        CALL(g_0174F6, 0x10446U);
    }
L_010446: ;
    ITR(0x10446U);
    { /* 010446 010446 jsr src=EA(absw r=0 d=0 v=3afe) dst=None */
        CALL(g_003AFE, 0x1044AU);
    }
L_01044A: ;
    ITR(0x1044AU);
    { /* 01044A 01044a not.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t3 = 0x314U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        }
    }
L_01044E: ;
    ITR(0x1044EU);
    { /* 01044E 01044e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=362) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x362U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_010452: ;
    ITR(0x10452U);
    { /* 010452 010452 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=362) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0x362U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_010458: ;
    ITR(0x10458U);
    { /* 010458 010458 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01045E;
    }
L_01045A: ;
    ITR(0x1045AU);
    { /* 01045A 01045a clr.w src=None dst=EA(absw r=0 d=0 v=362) */
        wr16(0x362U, 0);
    }
L_01045E: ;
    ITR(0x1045EU);
    { /* 01045E 01045e btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_010464: ;
    ITR(0x10464U);
    { /* 010464 010464 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01046A;
    }
L_010466: ;
    ITR(0x10466U);
    { /* 010466 010466 clr.w src=None dst=EA(absw r=0 d=0 v=3a0) */
        wr16(0x3A0U, 0);
    }
L_01046A: ;
    ITR(0x1046AU);
    { /* 01046A 01046a move.w src=EA(absw r=0 d=0 v=f40) dst=EA(absw r=0 d=0 v=f42) */
        { uint32_t t1 = rd16(0xF40U);
        wr16(0xF42U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010470: ;
    ITR(0x10470U);
    { /* 010470 010470 jsr src=EA(absw r=0 d=0 v=5fe2) dst=None */
        CALL(g_005FE2, 0x10474U);
    }
L_010474: ;
    ITR(0x10474U);
    { /* 010474 010474 jsr src=EA(absl r=0 d=0 v=18036) dst=None */
        CALL(g_018036, 0x1047AU);
    }
L_01047A: ;
    ITR(0x1047AU);
    { /* 01047A 01047a jsr src=EA(absl r=0 d=0 v=1a6c6) dst=None */
        CALL(g_01A6C6, 0x10480U);
    }
L_010480: ;
    ITR(0x10480U);
    { /* 010480 010480 jsr src=EA(absl r=0 d=0 v=1a934) dst=None */
        CALL(g_01A934, 0x10486U);
    }
L_010486: ;
    ITR(0x10486U);
    { /* 010486 010486 jsr src=EA(absl r=0 d=0 v=19056) dst=None */
        CALL(g_019056, 0x1048CU);
    }
L_01048C: ;
    ITR(0x1048CU);
    { /* 01048C 01048c jsr src=EA(absl r=0 d=0 v=1922e) dst=None */
        CALL(g_01922E, 0x10492U);
    }
L_010492: ;
    ITR(0x10492U);
    { /* 010492 010492 jsr src=EA(absw r=0 d=0 v=43ca) dst=None */
        CALL(g_0043CA, 0x10496U);
    }
L_010496: ;
    ITR(0x10496U);
    { /* 010496 010496 jsr src=EA(absw r=0 d=0 v=4698) dst=None */
        CALL(g_004698, 0x1049AU);
    }
L_01049A: ;
    ITR(0x1049AU);
    { /* 01049A 01049a jsr src=EA(absw r=0 d=0 v=458e) dst=None */
        CALL(g_00458E, 0x1049EU);
    }
L_01049E: ;
    ITR(0x1049EU);
    { /* 01049E 01049e jsr src=EA(absl r=0 d=0 v=16094) dst=None */
        CALL(g_016094, 0x104A4U);
    }
L_0104A4: ;
    ITR(0x104A4U);
    { /* 0104A4 0104a4 jsr src=EA(absl r=0 d=0 v=16254) dst=None */
        CALL(g_016254, 0x104AAU);
    }
L_0104AA: ;
    ITR(0x104AAU);
    { /* 0104AA 0104aa bsr src=None dst=None cc=1 */
        CALL(g_0087F0, 0x104AEU);
    }
L_0104AE: ;
    ITR(0x104AEU);
    { /* 0104AE 0104ae move.l src=EA(imm r=0 d=0 v=e80) dst=EA(absw r=0 d=0 v=f16) */
        { uint32_t t1 = 0xE80U;
        wr32(0xF16U, t1);
        }
    }
L_0104B6: ;
    ITR(0x104B6U);
    { /* 0104B6 0104b6 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=38c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x38CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0104BC: ;
    ITR(0x104BCU);
    { /* 0104BC 0104bc jsr src=EA(absw r=0 d=0 v=7338) dst=None */
        CALL(g_007338, 0x104C0U);
    }
L_0104C0: ;
    ITR(0x104C0U);
    { /* 0104C0 0104c0 jsr src=EA(absw r=0 d=0 v=783a) dst=None */
        CALL(g_00783A, 0x104C4U);
    }
L_0104C4: ;
    ITR(0x104C4U);
    { /* 0104C4 0104c4 jsr src=EA(absw r=0 d=0 v=7c46) dst=None */
        CALL(g_007C46, 0x104C8U);
    }
L_0104C8: ;
    ITR(0x104C8U);
    { /* 0104C8 0104c8 jsr src=EA(absw r=0 d=0 v=7d66) dst=None */
        CALL(g_007D66, 0x104CCU);
    }
L_0104CC: ;
    ITR(0x104CCU);
    { /* 0104CC 0104cc jsr src=EA(absw r=0 d=0 v=44b0) dst=None */
        CALL(g_0044B0, 0x104D0U);
    }
L_0104D0: ;
    ITR(0x104D0U);
    { /* 0104D0 0104d0 jsr src=EA(absl r=0 d=0 v=8418) dst=None */
        CALL(g_008418, 0x104D6U);
    }
L_0104D6: ;
    ITR(0x104D6U);
    { /* 0104D6 0104d6 jsr src=EA(absl r=0 d=0 v=1a18e) dst=None */
        CALL(g_01A18E, 0x104DCU);
    }
L_0104DC: ;
    ITR(0x104DCU);
    { /* 0104DC 0104dc move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(absw r=0 d=0 v=418) */
        { uint32_t t1 = rd16(0x4D6U);
        wr16(0x418U, t1);
        }
    }
L_0104E2: ;
    ITR(0x104E2U);
    { /* 0104E2 0104e2 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(absw r=0 d=0 v=41a) */
        { uint32_t t1 = rd16(0x4D8U);
        wr16(0x41AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0104E8: ;
    ITR(0x104E8U);
    { /* 0104E8 0104e8 jsr src=EA(absl r=0 d=0 v=10b72) dst=None */
        CALL(g_010B72, 0x104EEU);
    }
L_0104EE: ;
    ITR(0x104EEU);
    { /* 0104EE 0104ee move.w src=EA(absw r=0 d=0 v=4d6) dst=EA(absw r=0 d=0 v=41c) */
        { uint32_t t1 = rd16(0x4D6U);
        wr16(0x41CU, t1);
        }
    }
L_0104F4: ;
    ITR(0x104F4U);
    { /* 0104F4 0104f4 move.w src=EA(absw r=0 d=0 v=4d8) dst=EA(absw r=0 d=0 v=41e) */
        { uint32_t t1 = rd16(0x4D8U);
        wr16(0x41EU, t1);
        }
    }
L_0104FA: ;
    ITR(0x104FAU);
    { /* 0104FA 0104fa move.w src=EA(absw r=0 d=0 v=418) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = rd16(0x418U);
        wr16(0x4D6U, t1);
        }
    }
L_010500: ;
    ITR(0x10500U);
    { /* 010500 010500 move.w src=EA(absw r=0 d=0 v=41a) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = rd16(0x41AU);
        wr16(0x4D8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010506: ;
    ITR(0x10506U);
    { /* 010506 010506 jsr src=EA(absl r=0 d=0 v=1707a) dst=None */
        CALL(g_01707A, 0x1050CU);
    }
L_01050C: ;
    ITR(0x1050CU);
    { /* 01050C 01050c bsr src=None dst=None cc=1 */
        CALL(g_00E218, 0x10510U);
    }
L_010510: ;
    ITR(0x10510U);
    { /* 010510 010510 jsr src=EA(absl r=0 d=0 v=1a56c) dst=None */
        CALL(g_01A56C, 0x10516U);
    }
L_010516: ;
    ITR(0x10516U);
    { /* 010516 010516 bsr src=None dst=None cc=1 */
        CALL(g_00E568, 0x1051AU);
    }
L_01051A: ;
    ITR(0x1051AU);
    { /* 01051A 01051a bsr src=None dst=None cc=1 */
        CALL(g_009F6E, 0x1051EU);
    }
L_01051E: ;
    ITR(0x1051EU);
    { /* 01051E 01051e jsr src=EA(absw r=0 d=0 v=3926) dst=None */
        CALL(g_003926, 0x10522U);
    }
L_010522: ;
    ITR(0x10522U);
    { /* 010522 010522 jsr src=EA(absw r=0 d=0 v=417e) dst=None */
        CALL(g_00417E, 0x10526U);
    }
L_010526: ;
    ITR(0x10526U);
    { /* 010526 010526 bsr src=None dst=None cc=1 */
        CALL(g_008ED8, 0x1052AU);
    }
L_01052A: ;
    ITR(0x1052AU);
    { /* 01052A 01052a jsr src=EA(absw r=0 d=0 v=76fa) dst=None */
        CALL(g_0076FA, 0x1052EU);
    }
L_01052E: ;
    ITR(0x1052EU);
    { /* 01052E 01052e bsr src=None dst=None cc=1 */
        CALL(g_00EAB6, 0x10532U);
    }
L_010532: ;
    ITR(0x10532U);
    { /* 010532 010532 jsr src=EA(pcd r=0 d=0 v=eb9a) dst=None */
        CALL(g_00EB9A, 0x10536U);
    }
L_010536: ;
    ITR(0x10536U);
    { /* 010536 010536 jsr src=EA(pcd r=0 d=0 v=ee88) dst=None */
        CALL(g_00EE88, 0x1053AU);
    }
L_01053A: ;
    ITR(0x1053AU);
    { /* 01053A 01053a jsr src=EA(pcd r=0 d=0 v=f176) dst=None */
        CALL(g_00F176, 0x1053EU);
    }
L_01053E: ;
    ITR(0x1053EU);
    { /* 01053E 01053e jsr src=EA(pcd r=0 d=0 v=f464) dst=None */
        CALL(g_00F464, 0x10542U);
    }
L_010542: ;
    ITR(0x10542U);
    { /* 010542 010542 jsr src=EA(pcd r=0 d=0 v=f752) dst=None */
        CALL(g_00F752, 0x10546U);
    }
L_010546: ;
    ITR(0x10546U);
    { /* 010546 010546 bsr src=None dst=None cc=1 */
        CALL(g_00DDCC, 0x1054AU);
    }
L_01054A: ;
    ITR(0x1054AU);
    { /* 01054A 01054a bsr src=None dst=None cc=1 */
        CALL(g_00DFAC, 0x1054EU);
    }
L_01054E: ;
    ITR(0x1054EU);
    { /* 01054E 01054e jsr src=EA(absw r=0 d=0 v=4324) dst=None */
        CALL(g_004324, 0x10552U);
    }
L_010552: ;
    ITR(0x10552U);
    { /* 010552 010552 bsr src=None dst=None cc=1 */
        CALL(g_0088D6, 0x10556U);
    }
L_010556: ;
    ITR(0x10556U);
    { /* 010556 010556 jsr src=EA(absw r=0 d=0 v=6116) dst=None */
        CALL(g_006116, 0x1055AU);
    }
L_01055A: ;
    ITR(0x1055AU);
    { /* 01055A 01055a jsr src=EA(absl r=0 d=0 v=198a8) dst=None */
        CALL(g_0198A8, 0x10560U);
    }
L_010560: ;
    ITR(0x10560U);
    { /* 010560 010560 jsr src=EA(absw r=0 d=0 v=584e) dst=None */
        CALL(g_00584E, 0x10564U);
    }
L_010564: ;
    ITR(0x10564U);
    { /* 010564 010564 jsr src=EA(absw r=0 d=0 v=5812) dst=None */
        CALL(g_005812, 0x10568U);
    }
L_010568: ;
    ITR(0x10568U);
    { /* 010568 010568 jsr src=EA(absw r=0 d=0 v=56a6) dst=None */
        CALL(g_0056A6, 0x1056CU);
    }
L_01056C: ;
    ITR(0x1056CU);
    { /* 01056C 01056c jsr src=EA(absw r=0 d=0 v=559c) dst=None */
        CALL(g_00559C, 0x10570U);
    }
L_010570: ;
    ITR(0x10570U);
    { /* 010570 010570 jsr src=EA(absw r=0 d=0 v=5dfe) dst=None */
        CALL(g_005DFE, 0x10574U);
    }
L_010574: ;
    ITR(0x10574U);
    { /* 010574 010574 jsr src=EA(absw r=0 d=0 v=5d80) dst=None */
        CALL(g_005D80, 0x10578U);
    }
L_010578: ;
    ITR(0x10578U);
    { /* 010578 010578 jsr src=EA(absw r=0 d=0 v=3cc6) dst=None */
        CALL(g_003CC6, 0x1057CU);
    }
L_01057C: ;
    ITR(0x1057CU);
    { /* 01057C 01057c move.w src=EA(absw r=0 d=0 v=41c) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = rd16(0x41CU);
        wr16(0x4D6U, t1);
        }
    }
L_010582: ;
    ITR(0x10582U);
    { /* 010582 010582 move.w src=EA(absw r=0 d=0 v=41e) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = rd16(0x41EU);
        wr16(0x4D8U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_010588: ;
    ITR(0x10588U);
    { /* 010588 010588 rts src=None dst=None */
        RTS();
    }
}

void g_01100C(void)
{
    FN_ENTER(0x1100CU);
L_01100C: ;
    ITR(0x1100CU);
    { /* 01100C 01100c move.w src=EA(imm r=0 d=0 v=3e8) dst=EA(absw r=0 d=0 v=39e) */
        { uint32_t t1 = 0x3E8U;
        wr16(0x39EU, t1);
        }
    }
L_011012: ;
    ITR(0x11012U);
    { /* 011012 011012 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_011014: ;
    ITR(0x11014U);
    { /* 011014 011014 rts src=None dst=None */
        RTS();
    }
}

void g_011020(void)
{
    FN_ENTER(0x11020U);
L_011020: ;
    ITR(0x11020U);
    { /* 011020 011020 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=8d18) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x8D18U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011026: ;
    ITR(0x11026U);
    { /* 011026 011026 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_011028: ;
    ITR(0x11028U);
    { /* 011028 011028 rts src=None dst=None */
        RTS();
    }
}

void g_011034(void)
{
    FN_ENTER(0x11034U);
L_011034: ;
    ITR(0x11034U);
    { /* 011034 011034 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3e6) */
        { uint32_t t1 = 0x1U;
        wr16(0x3E6U, t1);
        }
    }
L_01103A: ;
    ITR(0x1103AU);
    { /* 01103A 01103a moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01103C: ;
    ITR(0x1103CU);
    { /* 01103C 01103c rts src=None dst=None */
        RTS();
    }
}

void g_011076(void)
{
    FN_ENTER(0x11076U);
    goto L_011076;
L_011072: ;
    ITR(0x11072U);
    { /* 011072 011072 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_011074: ;
    ITR(0x11074U);
    { /* 011074 011074 rts src=None dst=None */
        RTS();
    }
L_011076: ;
    ITR(0x11076U);
    { /* 011076 011076 tst.w src=None dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t = rd16(0x394U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01107A: ;
    ITR(0x1107AU);
    { /* 01107A 01107a bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x11072U); goto L_011072; }
    }
L_01107C: ;
    ITR(0x1107CU);
    { /* 01107C 01107c addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011080: ;
    ITR(0x11080U);
    { /* 011080 011080 cmpi.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011086: ;
    ITR(0x11086U);
    { /* 011086 011086 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_011116;
    }
L_01108A: ;
    ITR(0x1108AU);
    { /* 01108A 01108a move.w src=EA(absw r=0 d=0 v=f40) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0xF40U);
        SETW(d0, t1);
        }
    }
L_01108E: ;
    ITR(0x1108EU);
    { /* 01108E 01108e move.w src=EA(imm r=0 d=0 v=18) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = 0x18U;
        wr16(0xF40U, t1);
        }
    }
L_011094: ;
    ITR(0x11094U);
    { /* 011094 011094 bra src=None dst=None cc=0 */
        goto L_011102;
    }
L_011102: ;
    ITR(0x11102U);
    { /* 011102 011102 subi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_011106: ;
    ITR(0x11106U);
    { /* 011106 011106 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_011108: ;
    ITR(0x11108U);
    { /* 011108 011108 tst.w src=None dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t = rd16(0x8D14U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01110E: ;
    ITR(0x1110EU);
    { /* 01110E 01110e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_011116;
    }
L_011110: ;
    ITR(0x11110U);
    { /* 011110 011110 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=8d14) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x8D14U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011116: ;
    ITR(0x11116U);
    { /* 011116 011116 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_011118: ;
    ITR(0x11118U);
    { /* 011118 011118 rts src=None dst=None */
        RTS();
    }
}

void g_01115A(void)
{
    FN_ENTER(0x1115AU);
L_01115A: ;
    ITR(0x1115AU);
    { /* 01115A 01115a jsr src=EA(absw r=0 d=0 v=4382) dst=None */
        CALL(g_004382, 0x1115EU);
    }
    { g_01115E(); return; }
}

void g_01115E(void)
{
    FN_ENTER(0x1115EU);
L_01115E: ;
    ITR(0x1115EU);
    { /* 01115E 01115e jsr src=EA(absw r=0 d=0 v=4382) dst=None */
        CALL(g_004382, 0x11162U);
    }
L_011162: ;
    ITR(0x11162U);
    { /* 011162 011162 bsr src=None dst=None cc=1 */
        CALL(g_015868, 0x11166U);
    }
L_011166: ;
    ITR(0x11166U);
    { /* 011166 011166 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_011168: ;
    ITR(0x11168U);
    { /* 011168 011168 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01116A: ;
    ITR(0x1116AU);
    { /* 01116A 01116a move.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        SETW(d1, t1);
        }
    }
L_01116E: ;
    ITR(0x1116EU);
    { /* 01116E 01116e move.w src=EA(imm r=0 d=0 v=32) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x32U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011172: ;
    ITR(0x11172U);
    { /* 011172 011172 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x11178U);
    }
L_011178: ;
    ITR(0x11178U);
    { /* 011178 011178 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01117A: ;
    ITR(0x1117AU);
    { /* 01117A 01117a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01117C: ;
    ITR(0x1117CU);
    { /* 01117C 01117c moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
        FLAGS_LOGIC(d3, 0xFFFFFFFFU, 0x80000000U);
    }
L_01117E: ;
    ITR(0x1117EU);
    { /* 01117E 01117e rts src=None dst=None */
        RTS();
    }
}

void g_0113BE(void)
{
    FN_ENTER(0x113BEU);
L_0113BE: ;
    ITR(0x113BEU);
    { /* 0113BE 0113be addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0113C2: ;
    ITR(0x113C2U);
    { /* 0113C2 0113c2 move.w src=EA(absw r=0 d=0 v=4e8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4E8U);
        SETW(d0, t1);
        }
    }
L_0113C6: ;
    ITR(0x113C6U);
    { /* 0113C6 0113c6 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0113C8: ;
    ITR(0x113C8U);
    { /* 0113C8 0113c8 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=366) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x366U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0113CC: ;
    ITR(0x113CCU);
    { /* 0113CC 0113cc tst.w src=None dst=EA(absw r=0 d=0 v=362) */
        { uint32_t t = rd16(0x362U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0113D0: ;
    ITR(0x113D0U);
    { /* 0113D0 0113d0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0113E4;
    }
L_0113D2: ;
    ITR(0x113D2U);
    { /* 0113D2 0113d2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4e8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4E8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0113D6: ;
    ITR(0x113D6U);
    { /* 0113D6 0113d6 cmpi.w src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=4e8) */
        { uint32_t t1 = 0xAU;
        uint32_t t4 = 0x4E8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0113DC: ;
    ITR(0x113DCU);
    { /* 0113DC 0113dc bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0113E4;
    }
L_0113DE: ;
    ITR(0x113DEU);
    { /* 0113DE 0113de move.w src=EA(imm r=0 d=0 v=a) dst=EA(absw r=0 d=0 v=4e8) */
        { uint32_t t1 = 0xAU;
        wr16(0x4E8U, t1);
        }
    }
L_0113E4: ;
    ITR(0x113E4U);
    { /* 0113E4 0113e4 move.w src=EA(absw r=0 d=0 v=4e8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4E8U);
        SETW(d0, t1);
        }
    }
L_0113E8: ;
    ITR(0x113E8U);
    { /* 0113E8 0113e8 add.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0113EC: ;
    ITR(0x113ECU);
    { /* 0113EC 0113ec addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=366) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x366U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0113F0: ;
    ITR(0x113F0U);
    { /* 0113F0 0113f0 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x113F4U);
    }
L_0113F4: ;
    ITR(0x113F4U);
    { /* 0113F4 0113f4 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0113FA: ;
    ITR(0x113FAU);
    { /* 0113FA 0113fa bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011446;
    }
L_0113FC: ;
    ITR(0x113FCU);
    { /* 0113FC 0113fc cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=39c) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x39CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011402: ;
    ITR(0x11402U);
    { /* 011402 011402 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_011446;
    }
L_011404: ;
    ITR(0x11404U);
    { /* 011404 011404 move.w src=EA(imm r=0 d=0 v=b) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xBU;
        wr16(0x31AU, t1);
        }
    }
L_01140A: ;
    ITR(0x1140AU);
    { /* 01140A 01140a move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_01140E: ;
    ITR(0x1140EU);
    { /* 01140E 01140e andi.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_011412: ;
    ITR(0x11412U);
    { /* 011412 011412 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01143E;
    }
L_011414: ;
    ITR(0x11414U);
    { /* 011414 011414 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01141A: ;
    ITR(0x1141AU);
    { /* 01141A 01141a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011446;
    }
L_01141C: ;
    ITR(0x1141CU);
    { /* 01141C 01141c cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=127 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x7FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011422: ;
    ITR(0x11422U);
    { /* 011422 011422 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011446;
    }
L_011424: ;
    ITR(0x11424U);
    { /* 011424 011424 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=255 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01142A: ;
    ITR(0x1142AU);
    { /* 01142A 01142a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011446;
    }
L_01142C: ;
    ITR(0x1142CU);
    { /* 01142C 01142c move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d0, t1);
        }
    }
L_011430: ;
    ITR(0x11430U);
    { /* 011430 011430 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_011434: ;
    ITR(0x11434U);
    { /* 011434 011434 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01143E;
    }
L_011436: ;
    ITR(0x11436U);
    { /* 011436 011436 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=383 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x17FU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01143C: ;
    ITR(0x1143CU);
    { /* 01143C 01143c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011446;
    }
L_01143E: ;
    ITR(0x1143EU);
    { /* 01143E 01143e subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011442: ;
    ITR(0x11442U);
    { /* 011442 011442 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=39c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x39CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011446: ;
    ITR(0x11446U);
    { /* 011446 011446 btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01144C: ;
    ITR(0x1144CU);
    { /* 01144C 01144c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0114A2;
    }
L_01144E: ;
    ITR(0x1144EU);
    { /* 01144E 01144e cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=39c) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0x39CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011454: ;
    ITR(0x11454U);
    { /* 011454 011454 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_0114A2;
    }
L_011456: ;
    ITR(0x11456U);
    { /* 011456 011456 move.w src=EA(imm r=0 d=0 v=c) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0xCU;
        wr16(0x31AU, t1);
        }
    }
L_01145C: ;
    ITR(0x1145CU);
    { /* 01145C 01145c move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_011460: ;
    ITR(0x11460U);
    { /* 011460 011460 andi.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_011464: ;
    ITR(0x11464U);
    { /* 011464 011464 cmpi.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_011468: ;
    ITR(0x11468U);
    { /* 011468 011468 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_011470;
    }
L_01146A: ;
    ITR(0x1146AU);
    { /* 01146A 01146a cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01146E: ;
    ITR(0x1146EU);
    { /* 01146E 01146e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01149A;
    }
L_011470: ;
    ITR(0x11470U);
    { /* 011470 011470 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x1U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011476: ;
    ITR(0x11476U);
    { /* 011476 011476 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0114A2;
    }
L_011478: ;
    ITR(0x11478U);
    { /* 011478 011478 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=129 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x81U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01147E: ;
    ITR(0x1147EU);
    { /* 01147E 01147e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0114A2;
    }
L_011480: ;
    ITR(0x11480U);
    { /* 011480 011480 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=257 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x101U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011486: ;
    ITR(0x11486U);
    { /* 011486 011486 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0114A2;
    }
L_011488: ;
    ITR(0x11488U);
    { /* 011488 011488 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d0, t1);
        }
    }
L_01148C: ;
    ITR(0x1148CU);
    { /* 01148C 01148c andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_011490: ;
    ITR(0x11490U);
    { /* 011490 011490 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01149A;
    }
L_011492: ;
    ITR(0x11492U);
    { /* 011492 011492 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_011498: ;
    ITR(0x11498U);
    { /* 011498 011498 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0114A2;
    }
L_01149A: ;
    ITR(0x1149AU);
    { /* 01149A 01149a addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=35e) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x35EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01149E: ;
    ITR(0x1149EU);
    { /* 01149E 01149e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=39c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x39CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0114A2: ;
    ITR(0x114A2U);
    { /* 0114A2 0114a2 bsr src=None dst=None cc=1 */
        CALL(g_011A6C, 0x114A6U);
    }
L_0114A6: ;
    ITR(0x114A6U);
    { /* 0114A6 0114a6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
    }
L_0114A8: ;
    ITR(0x114A8U);
    { /* 0114A8 0114a8 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=384 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x180U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0114AE: ;
    ITR(0x114AEU);
    { /* 0114AE 0114ae bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0114F0;
    }
L_0114B2: ;
    ITR(0x114B2U);
    { /* 0114B2 0114b2 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_0114B6: ;
    ITR(0x114B6U);
    { /* 0114B6 0114b6 andi.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1CU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0114BA: ;
    ITR(0x114BAU);
    { /* 0114BA 0114ba cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0114BE: ;
    ITR(0x114BEU);
    { /* 0114BE 0114be bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0114CA;
    }
L_0114C0: ;
    ITR(0x114C0U);
    { /* 0114C0 0114c0 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=385 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0x181U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0114C6: ;
    ITR(0x114C6U);
    { /* 0114C6 0114c6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0114F0;
    }
L_0114CA: ;
    ITR(0x114CAU);
    { /* 0114CA 0114ca btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a6) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A6U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_0114D0: ;
    ITR(0x114D0U);
    { /* 0114D0 0114d0 bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_0114D4: ;
    ITR(0x114D4U);
    { /* 0114D4 0114d4 bsr src=None dst=None cc=1 */
        CALL(g_0105C4, 0x114D8U);
    }
L_0114D8: ;
    ITR(0x114D8U);
    { /* 0114D8 0114d8 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0114DA: ;
    ITR(0x114DAU);
    { /* 0114DA 0114da bcc src=None dst=None cc=6 */
        if (COND_6) { g_012D58(); return; }
    }
L_0114DE: ;
    ITR(0x114DEU);
    { /* 0114DE 0114de move.w src=EA(imm r=0 d=0 v=17) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x17U;
        wr16(0x31AU, t1);
        }
    }
L_0114E4: ;
    ITR(0x114E4U);
    { /* 0114E4 0114e4 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1U;
    }
L_0114E6: ;
    ITR(0x114E6U);
    { /* 0114E6 0114e6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4ec) */
        { uint32_t t1 = 0x1U;
        wr16(0x4ECU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0114EC: ;
    ITR(0x114ECU);
    { /* 0114EC 0114ec bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0114F0: ;
    ITR(0x114F0U);
    { /* 0114F0 0114f0 move.w src=EA(imm r=0 d=0 v=11) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x11U;
        wr16(0x31AU, t1);
        }
    }
L_0114F6: ;
    ITR(0x114F6U);
    { /* 0114F6 0114f6 clr.w src=None dst=EA(absw r=0 d=0 v=364) */
        wr16(0x364U, 0);
    }
L_0114FA: ;
    ITR(0x114FAU);
    { /* 0114FA 0114fa clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_0114FC: ;
    ITR(0x114FCU);
    { /* 0114FC 0114fc move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0114FE: ;
    ITR(0x114FEU);
    { /* 0114FE 0114fe move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_011500: ;
    ITR(0x11500U);
    { /* 011500 011500 move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d1, t1);
        }
    }
L_011504: ;
    ITR(0x11504U);
    { /* 011504 011504 move.w src=EA(imm r=0 d=0 v=d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xDU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_011508: ;
    ITR(0x11508U);
    { /* 011508 011508 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1150EU);
    }
L_01150E: ;
    ITR(0x1150EU);
    { /* 01150E 01150e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_011510: ;
    ITR(0x11510U);
    { /* 011510 011510 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_011512: ;
    ITR(0x11512U);
    { /* 011512 011512 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(absw r=0 d=0 v=360) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t4 = 0x360U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_011518: ;
    ITR(0x11518U);
    { /* 011518 011518 move.w src=EA(absw r=0 d=0 v=366) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x366U);
        SETW(d0, t1);
        }
    }
L_01151C: ;
    ITR(0x1151CU);
    { /* 01151C 01151c subi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_011520: ;
    ITR(0x11520U);
    { /* 011520 011520 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_01152E;
    }
L_011522: ;
    ITR(0x11522U);
    { /* 011522 011522 tst.w src=None dst=EA(absw r=0 d=0 v=d50) */
        { uint32_t t = rd16(0xD50U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_011526: ;
    ITR(0x11526U);
    { /* 011526 011526 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01152E;
    }
L_011528: ;
    ITR(0x11528U);
    { /* 011528 011528 asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01152A: ;
    ITR(0x1152AU);
    { /* 01152A 01152a sub.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=f40) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = 0xF40U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01152E: ;
    ITR(0x1152EU);
    { /* 01152E 01152e bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_0126DE(void)
{
    FN_ENTER(0x126DEU);
L_0126DE: ;
    ITR(0x126DEU);
    { /* 0126DE 0126de move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0126E0: ;
    ITR(0x126E0U);
    { /* 0126E0 0126e0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0126E2: ;
    ITR(0x126E2U);
    { /* 0126E2 0126e2 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_0126E6: ;
    ITR(0x126E6U);
    { /* 0126E6 0126e6 move.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0126EA: ;
    ITR(0x126EAU);
    { /* 0126EA 0126ea jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x126F0U);
    }
L_0126F0: ;
    ITR(0x126F0U);
    { /* 0126F0 0126f0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0126F2: ;
    ITR(0x126F2U);
    { /* 0126F2 0126f2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_0126F4: ;
    ITR(0x126F4U);
    { /* 0126F4 0126f4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0126F6: ;
    ITR(0x126F6U);
    { /* 0126F6 0126f6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0126F8: ;
    ITR(0x126F8U);
    { /* 0126F8 0126f8 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
L_0126FC: ;
    ITR(0x126FCU);
    { /* 0126FC 0126fc move.w src=EA(imm r=0 d=0 v=33) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x33U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_012700: ;
    ITR(0x12700U);
    { /* 012700 012700 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x12706U);
    }
L_012706: ;
    ITR(0x12706U);
    { /* 012706 012706 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_012708: ;
    ITR(0x12708U);
    { /* 012708 012708 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01270A: ;
    ITR(0x1270AU);
    { /* 01270A 01270a rts src=None dst=None */
        RTS();
    }
}

void g_012936(void)
{
    FN_ENTER(0x12936U);
L_012936: ;
    ITR(0x12936U);
    { /* 012936 012936 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01293C: ;
    ITR(0x1293CU);
    { /* 01293C 01293c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0129B8;
    }
L_012940: ;
    ITR(0x12940U);
    { /* 012940 012940 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1U;
    }
L_012942: ;
    ITR(0x12942U);
    { /* 012942 012942 move.w src=EA(imm r=0 d=0 v=1a) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1AU;
        wr16(0x31AU, t1);
        }
    }
L_012948: ;
    ITR(0x12948U);
    { /* 012948 012948 clr.w src=None dst=EA(absw r=0 d=0 v=4dc) */
        wr16(0x4DCU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01294C: ;
    ITR(0x1294CU);
    { /* 01294C 01294c bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_0129B8: ;
    ITR(0x129B8U);
    { /* 0129B8 0129b8 tst.w src=None dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t = (d7 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0129BA: ;
    ITR(0x129BAU);
    { /* 0129BA 0129ba bcc src=None dst=None cc=7 */
        if (COND_7) { g_012D58(); return; }
    }
L_0129BE: ;
    ITR(0x129BEU);
    { /* 0129BE 0129be moveq.l src=EA(imm r=0 d=0 v=2d) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x2DU;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_0129C0: ;
    ITR(0x129C0U);
    { /* 0129C0 0129c0 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_012950(void)
{
    FN_ENTER(0x12950U);
L_012950: ;
    ITR(0x12950U);
    { /* 012950 012950 lea.l src=EA(absl r=0 d=0 v=1af62) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1AF62U;
    }
L_012956: ;
    ITR(0x12956U);
    { /* 012956 012956 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_01295A: ;
    ITR(0x1295AU);
    { /* 01295A 01295a move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_01295E: ;
    ITR(0x1295EU);
    { /* 01295E 01295e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012962: ;
    ITR(0x12962U);
    { /* 012962 012962 addi.w src=EA(imm r=0 d=0 v=28) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x28U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012966: ;
    ITR(0x12966U);
    { /* 012966 012966 move.w src=EA(imm r=0 d=0 v=c7) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0xC7U;
        SETW(d6, t1);
        }
    }
L_01296A: ;
    ITR(0x1296AU);
    { /* 01296A 01296a tst.w src=None dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t = rd16((a0 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01296E: ;
    ITR(0x1296EU);
    { /* 01296E 01296e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01299C;
    }
L_012970: ;
    ITR(0x12970U);
    { /* 012970 012970 tst.w src=None dst=EA(d16 r=0 d=6 v=0) */
        { uint32_t t = rd16((a0 + 0x6U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012974: ;
    ITR(0x12974U);
    { /* 012974 012974 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01299C;
    }
L_012976: ;
    ITR(0x12976U);
    { /* 012976 012976 movem_to_reg.w src=EA(ind r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        }
    }
L_01297A: ;
    ITR(0x1297AU);
    { /* 01297A 01297a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01297C: ;
    ITR(0x1297CU);
    { /* 01297C 01297c move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01297E: ;
    ITR(0x1297EU);
    { /* 01297E 01297e addi.w src=EA(imm r=0 d=0 v=14) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x14U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_012982: ;
    ITR(0x12982U);
    { /* 012982 012982 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_012986: ;
    ITR(0x12986U);
    { /* 012986 012986 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_012988: ;
    ITR(0x12988U);
    { /* 012988 012988 subi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01298C: ;
    ITR(0x1298CU);
    { /* 01298C 01298c cmp.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01298E: ;
    ITR(0x1298EU);
    { /* 01298E 01298e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01299C;
    }
L_012990: ;
    ITR(0x12990U);
    { /* 012990 012990 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012992: ;
    ITR(0x12992U);
    { /* 012992 012992 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01299C;
    }
L_012994: ;
    ITR(0x12994U);
    { /* 012994 012994 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012996: ;
    ITR(0x12996U);
    { /* 012996 012996 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01299C;
    }
L_012998: ;
    ITR(0x12998U);
    { /* 012998 012998 cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01299A: ;
    ITR(0x1299AU);
    { /* 01299A 01299a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0129A6;
    }
L_01299C: ;
    ITR(0x1299CU);
    { /* 01299C 01299c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x8U;
    }
L_01299E: ;
    ITR(0x1299EU);
    { /* 01299E 01299e dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1296AU); goto L_01296A; }
        }
    }
L_0129A2: ;
    ITR(0x129A2U);
    { /* 0129A2 0129a2 clr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0129A4: ;
    ITR(0x129A4U);
    { /* 0129A4 0129a4 rtr src=None dst=None */
        RTR();
    }
L_0129A6: ;
    ITR(0x129A6U);
    { /* 0129A6 0129a6 move.w src=EA(imm r=0 d=0 v=8) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0129AA: ;
    ITR(0x129AAU);
    { /* 0129AA 0129aa rtr src=None dst=None */
        RTR();
    }
}

void g_012C1C(void)
{
    FN_ENTER(0x12C1CU);
L_012C1C: ;
    ITR(0x12C1CU);
    { /* 012C1C 012c1c move.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x6U;
        wr16(0x31AU, t1);
        }
    }
L_012C22: ;
    ITR(0x12C22U);
    { /* 012C22 012c22 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x0U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_012C24: ;
    ITR(0x12C24U);
    { /* 012C24 012c24 bra src=None dst=None cc=0 */
        { g_012BFC(); return; }
    }
}

void g_012C56(void)
{
    FN_ENTER(0x12C56U);
L_012C56: ;
    ITR(0x12C56U);
    { /* 012C56 012c56 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=3a4) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x3A4U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_012C5C: ;
    ITR(0x12C5CU);
    { /* 012C5C 012c5c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012C68;
    }
L_012C5E: ;
    ITR(0x12C5EU);
    { /* 012C5E 012c5e move.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x3U;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_012C64: ;
    ITR(0x12C64U);
    { /* 012C64 012c64 bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
L_012C68: ;
    ITR(0x12C68U);
    { /* 012C68 012c68 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012C6A: ;
    ITR(0x12C6AU);
    { /* 012C6A 012c6a cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012C6E: ;
    ITR(0x12C6EU);
    { /* 012C6E 012c6e bcc src=None dst=None cc=13 */
        if (COND_13) { g_012D58(); return; }
    }
L_012C72: ;
    ITR(0x12C72U);
    { /* 012C72 012c72 moveq.l src=EA(imm r=0 d=0 v=6) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x6U;
    }
L_012C74: ;
    ITR(0x12C74U);
    { /* 012C74 012c74 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=31a) */
        { uint32_t t1 = 0x1U;
        wr16(0x31AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_012C7A: ;
    ITR(0x12C7AU);
    { /* 012C7A 012c7a bra src=None dst=None cc=0 */
        { g_012D58(); return; }
    }
}

void g_012D58(void)
{
    FN_ENTER(0x12D58U);
L_012D58: ;
    ITR(0x12D58U);
    { /* 012D58 012d58 move.w src=EA(dn r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=318) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(0x318U, t1);
        }
    }
L_012D5C: ;
    ITR(0x12D5CU);
    { /* 012D5C 012d5c move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_012D5E: ;
    ITR(0x12D5EU);
    { /* 012D5E 012d5e bsr src=None dst=None cc=1 */
        CALL(g_012E2E, 0x12D62U);
    }
L_012D62: ;
    ITR(0x12D62U);
    { /* 012D62 012d62 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_012D64: ;
    ITR(0x12D64U);
    { /* 012D64 012d64 move.w src=EA(absw r=0 d=0 v=35e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x35EU);
        SETW(d0, t1);
        }
    }
L_012D68: ;
    ITR(0x12D68U);
    { /* 012D68 012d68 move.w src=EA(absw r=0 d=0 v=360) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x360U);
        SETW(d1, t1);
        }
    }
L_012D6C: ;
    ITR(0x12D6CU);
    { /* 012D6C 012d6c sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_012D70: ;
    ITR(0x12D70U);
    { /* 012D70 012d70 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012D74: ;
    ITR(0x12D74U);
    { /* 012D74 012d74 tst.w src=None dst=EA(absw r=0 d=0 v=4fa) */
        { uint32_t t = rd16(0x4FAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_012D78: ;
    ITR(0x12D78U);
    { /* 012D78 012d78 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_012D82;
    }
L_012D7A: ;
    ITR(0x12D7AU);
    { /* 012D7A 012d7a bsr src=None dst=None cc=1 */
        CALL(g_012CD6, 0x12D7EU);
    }
L_012D7E: ;
    ITR(0x12D7EU);
    { /* 012D7E 012d7e bra src=None dst=None cc=0 */
        goto L_012DFC;
    }
L_012D82: ;
    ITR(0x12D82U);
    { /* 012D82 012d82 cmp.w src=EA(pcd r=0 d=0 v=12cd4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x12CD4U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012D86: ;
    ITR(0x12D86U);
    { /* 012D86 012d86 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_012D94;
    }
L_012D88: ;
    ITR(0x12D88U);
    { /* 012D88 012d88 subq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4D6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012D8C: ;
    ITR(0x12D8CU);
    { /* 012D8C 012d8c bcc src=None dst=None cc=10 */
        if (COND_10) goto L_012DB8;
    }
L_012D8E: ;
    ITR(0x12D8EU);
    { /* 012D8E 012d8e clr.w src=None dst=EA(absw r=0 d=0 v=4d6) */
        wr16(0x4D6U, 0);
    }
L_012D92: ;
    ITR(0x12D92U);
    { /* 012D92 012d92 bra src=None dst=None cc=0 */
        goto L_012DB8;
    }
L_012D94: ;
    ITR(0x12D94U);
    { /* 012D94 012d94 move.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        SETW(d3, t1);
        }
    }
L_012D98: ;
    ITR(0x12D98U);
    { /* 012D98 012d98 sub.w src=EA(pcd r=0 d=0 v=12cd4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x12CD4U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_012D9C: ;
    ITR(0x12D9CU);
    { /* 012D9C 012d9c subi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_012DA0: ;
    ITR(0x12DA0U);
    { /* 012DA0 012da0 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DA2: ;
    ITR(0x12DA2U);
    { /* 012DA2 012da2 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012DB8;
    }
L_012DA6: ;
    ITR(0x12DA6U);
    { /* 012DA6 012da6 addq.w src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = 0x4D6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012DAA: ;
    ITR(0x12DAAU);
    { /* 012DAA 012daa cmpi.w src=EA(imm r=0 d=0 v=ec0) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = 0xEC0U;
        uint32_t t4 = 0x4D6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DB0: ;
    ITR(0x12DB0U);
    { /* 012DB0 012db0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012DB8;
    }
L_012DB2: ;
    ITR(0x12DB2U);
    { /* 012DB2 012db2 move.w src=EA(imm r=0 d=0 v=ec0) dst=EA(absw r=0 d=0 v=4d6) */
        { uint32_t t1 = 0xEC0U;
        wr16(0x4D6U, t1);
        }
    }
L_012DB8: ;
    ITR(0x12DB8U);
    { /* 012DB8 012db8 cmpi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DBC: ;
    ITR(0x12DBCU);
    { /* 012DBC 012dbc bcc src=None dst=None cc=15 */
        if (COND_15) goto L_012DE0;
    }
L_012DBE: ;
    ITR(0x12DBEU);
    { /* 012DBE 012dbe move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_012DC0: ;
    ITR(0x12DC0U);
    { /* 012DC0 012dc0 subi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_012DC4: ;
    ITR(0x12DC4U);
    { /* 012DC4 012dc4 asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_012DC6: ;
    ITR(0x12DC6U);
    { /* 012DC6 012dc6 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012DCC;
    }
L_012DC8: ;
    ITR(0x12DC8U);
    { /* 012DC8 012dc8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012DCC: ;
    ITR(0x12DCCU);
    { /* 012DCC 012dcc add.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012DD0: ;
    ITR(0x12DD0U);
    { /* 012DD0 012dd0 cmpi.w src=EA(imm r=0 d=0 v=340) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = 0x340U;
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DD6: ;
    ITR(0x12DD6U);
    { /* 012DD6 012dd6 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_012DFC;
    }
L_012DD8: ;
    ITR(0x12DD8U);
    { /* 012DD8 012dd8 move.w src=EA(imm r=0 d=0 v=340) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = 0x340U;
        wr16(0x4D8U, t1);
        }
    }
L_012DDE: ;
    ITR(0x12DDEU);
    { /* 012DDE 012dde bra src=None dst=None cc=0 */
        goto L_012DFC;
    }
L_012DE0: ;
    ITR(0x12DE0U);
    { /* 012DE0 012de0 cmpi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DE4: ;
    ITR(0x12DE4U);
    { /* 012DE4 012de4 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_012DFC;
    }
L_012DE6: ;
    ITR(0x12DE6U);
    { /* 012DE6 012de6 moveq.l src=EA(imm r=0 d=0 v=20) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x20U;
    }
L_012DE8: ;
    ITR(0x12DE8U);
    { /* 012DE8 012de8 sub.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_012DEA: ;
    ITR(0x12DEAU);
    { /* 012DEA 012dea asr.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_012DEC: ;
    ITR(0x12DECU);
    { /* 012DEC 012dec bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012DF2;
    }
L_012DEE: ;
    ITR(0x12DEEU);
    { /* 012DEE 012dee subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_012DF2: ;
    ITR(0x12DF2U);
    { /* 012DF2 012df2 sub.w src=EA(dn r=3 d=0 v=0) dst=EA(absw r=0 d=0 v=4d8) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = 0x4D8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012DF6: ;
    ITR(0x12DF6U);
    { /* 012DF6 012df6 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_012DFC;
    }
L_012DF8: ;
    ITR(0x12DF8U);
    { /* 012DF8 012df8 clr.w src=None dst=EA(absw r=0 d=0 v=4d8) */
        wr16(0x4D8U, 0);
    }
L_012DFC: ;
    ITR(0x12DFCU);
    { /* 012DFC 012dfc move.w src=EA(absw r=0 d=0 v=31a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x31AU);
        SETW(d2, t1);
        }
    }
L_012E00: ;
    ITR(0x12E00U);
    { /* 012E00 012e00 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_012E02: ;
    ITR(0x12E02U);
    { /* 012E02 012e02 lea.l src=EA(pcd r=0 d=0 v=10a8a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x10A8AU;
    }
L_012E06: ;
    ITR(0x12E06U);
    { /* 012E06 012e06 move.l src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2)));
        d2 = t1;
        }
    }
L_012E0A: ;
    ITR(0x12E0AU);
    { /* 012E0A 012e0a add.w src=EA(dn r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_012E0C: ;
    ITR(0x12E0CU);
    { /* 012E0C 012e0c cmpi.w src=EA(imm r=0 d=0 v=34) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x34U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012E10: ;
    ITR(0x12E10U);
    { /* 012E10 012e10 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012E16;
    }
L_012E12: ;
    ITR(0x12E12U);
    { /* 012E12 012e12 moveq.l src=EA(imm r=0 d=0 v=19) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x19U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_012E14: ;
    ITR(0x12E14U);
    { /* 012E14 012e14 bra src=None dst=None cc=0 */
        goto L_012E28;
    }
L_012E16: ;
    ITR(0x12E16U);
    { /* 012E16 012e16 cmpi.w src=EA(imm r=0 d=0 v=36) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x36U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012E1A: ;
    ITR(0x12E1AU);
    { /* 012E1A 012e1a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012E20;
    }
L_012E1C: ;
    ITR(0x12E1CU);
    { /* 012E1C 012e1c moveq.l src=EA(imm r=0 d=0 v=23) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x23U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_012E1E: ;
    ITR(0x12E1EU);
    { /* 012E1E 012e1e bra src=None dst=None cc=0 */
        goto L_012E28;
    }
L_012E20: ;
    ITR(0x12E20U);
    { /* 012E20 012e20 cmpi.w src=EA(imm r=0 d=0 v=37) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x37U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_012E24: ;
    ITR(0x12E24U);
    { /* 012E24 012e24 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_012E28;
    }
L_012E26: ;
    ITR(0x12E26U);
    { /* 012E26 012e26 moveq.l src=EA(imm r=0 d=0 v=26) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x26U;
        FLAGS_LOGIC(d2, 0xFFFFFFFFU, 0x80000000U);
    }
L_012E28: ;
    ITR(0x12E28U);
    { /* 012E28 012e28 bsr src=None dst=None cc=1 */
        CALL(g_01302A, 0x12E2CU);
    }
L_012E2C: ;
    ITR(0x12E2CU);
    { /* 012E2C 012e2c rts src=None dst=None */
        RTS();
    }
}

void g_01348C(void)
{
    FN_ENTER(0x1348CU);
L_01348C: ;
    ITR(0x1348CU);
    { /* 01348C 01348c move.w src=EA(imm r=0 d=0 v=46) dst=EA(absl r=0 d=0 v=13478) */
        { uint32_t t1 = 0x46U;
        wr16(0x13478U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013494: ;
    ITR(0x13494U);
    { /* 013494 013494 bsr src=None dst=None cc=1 */
        CALL(g_013B7A, 0x13498U);
    }
L_013498: ;
    ITR(0x13498U);
    { /* 013498 013498 jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x1349EU);
    }
L_01349E: ;
    ITR(0x1349EU);
    { /* 01349E 01349e bsr src=None dst=None cc=1 */
        CALL(g_0134AE, 0x134A0U);
    }
L_0134A0: ;
    ITR(0x134A0U);
    { /* 0134A0 0134a0 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x134A6U);
    }
L_0134A6: ;
    ITR(0x134A6U);
    { /* 0134A6 0134a6 jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x134ACU);
    }
L_0134AC: ;
    ITR(0x134ACU);
    { /* 0134AC 0134ac rts src=None dst=None */
        RTS();
    }
}

void g_013878(void)
{
    FN_ENTER(0x13878U);
    goto L_013878;
L_01380C: ;
    ITR(0x1380CU);
    { /* 01380C 01380c tst.b src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t = (d3 & 0xFF);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_01380E: ;
    ITR(0x1380EU);
    { /* 01380E 01380e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013836;
    }
L_013810: ;
    ITR(0x13810U);
    { /* 013810 013810 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=394) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x394U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013814: ;
    ITR(0x13814U);
    { /* 013814 013814 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_013836;
    }
L_013816: ;
    ITR(0x13816U);
    { /* 013816 013816 move.l src=EA(absw r=0 d=0 v=110a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0x110AU);
        d0 = t1;
        }
    }
L_01381A: ;
    ITR(0x1381AU);
    { /* 01381A 01381a move.l src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = d0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01381C: ;
    ITR(0x1381CU);
    { /* 01381C 01381c subi.l src=EA(imm r=0 d=0 v=d0c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xD0CU;
        uint32_t t2 = d0;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d0 = t3;
        FLAGS_SUB(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_013822: ;
    ITR(0x13822U);
    { /* 013822 013822 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        { uint32_t t1 = d0;
        wr32(0x110AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013826: ;
    ITR(0x13826U);
    { /* 013826 013826 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01382A: ;
    ITR(0x1382AU);
    { /* 01382A 01382a jsr src=EA(absw r=0 d=0 v=5d80) dst=None */
        CALL(g_005D80, 0x1382EU);
    }
L_01382E: ;
    ITR(0x1382EU);
    { /* 01382E 01382e movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_013832: ;
    ITR(0x13832U);
    { /* 013832 013832 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=110a) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x110AU, t1);
        }
    }
L_013836: ;
    ITR(0x13836U);
    { /* 013836 013836 add.l src=EA(dn r=5 d=0 v=0) dst=EA(absl r=0 d=0 v=13886) */
        { uint32_t t1 = d5;
        uint32_t t4 = 0x13886U;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_01383C: ;
    ITR(0x1383CU);
    { /* 01383C 01383c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_013840: ;
    ITR(0x13840U);
    { /* 013840 013840 bsr src=None dst=None cc=1 */
        CALL(g_01388A, 0x13844U);
    }
L_013844: ;
    ITR(0x13844U);
    { /* 013844 013844 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_013848: ;
    ITR(0x13848U);
    { /* 013848 013848 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01384A: ;
    ITR(0x1384AU);
    { /* 01384A 01384a cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01384E: ;
    ITR(0x1384EU);
    { /* 01384E 01384e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_013868;
    }
L_013850: ;
    ITR(0x13850U);
    { /* 013850 013850 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013852: ;
    ITR(0x13852U);
    { /* 013852 013852 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013854: ;
    ITR(0x13854U);
    { /* 013854 013854 move.w src=EA(imm r=0 d=0 v=5) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        SETW(d1, t1);
        }
    }
L_013858: ;
    ITR(0x13858U);
    { /* 013858 013858 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01385C: ;
    ITR(0x1385CU);
    { /* 01385C 01385c jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x13862U);
    }
L_013862: ;
    ITR(0x13862U);
    { /* 013862 013862 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_013864: ;
    ITR(0x13864U);
    { /* 013864 013864 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_013866: ;
    ITR(0x13866U);
    { /* 013866 013866 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013868: ;
    ITR(0x13868U);
    { /* 013868 013868 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01386C: ;
    ITR(0x1386CU);
    { /* 01386C 01386c jsr src=EA(absw r=0 d=0 v=3cc6) dst=None */
        CALL(g_003CC6, 0x13870U);
    }
L_013870: ;
    ITR(0x13870U);
    { /* 013870 013870 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_013874: ;
    ITR(0x13874U);
    { /* 013874 013874 jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x1387AU);
    }
    goto L_01387A;
L_013878: ;
    ITR(0x13878U);
    { /* 013878 013878 roxr.l src=EA(dn r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(2, 0, d0, d6 & 63, 32);
        d0 = t1;
        }
    }
L_01387A: ;
    ITR(0x1387AU);
    { /* 01387A 01387a dbcc.w src=None dst=EA(dn r=4 d=0 v=0) cc=1 */
        {
        SETW(d4, d4 - 1); if ((d4 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1380CU); goto L_01380C; }
        }
    }
L_01387E: ;
    ITR(0x1387EU);
    { /* 01387E 01387e jsr src=EA(absl r=0 d=0 v=1e8b8) dst=None */
        CALL(g_01E8B8, 0x13884U);
    }
L_013884: ;
    ITR(0x13884U);
    { /* 013884 013884 rts src=None dst=None */
        RTS();
    }
}

void g_013BDE(void)
{
    FN_ENTER(0x13BDEU);
L_013BDE: ;
    ITR(0x13BDEU);
    { /* 013BDE 013bde clr.w src=None dst=EA(absw r=0 d=0 v=508) */
        wr16(0x508U, 0);
    }
L_013BE2: ;
    ITR(0x13BE2U);
    { /* 013BE2 013be2 clr.w src=None dst=EA(absw r=0 d=0 v=3ea) */
        wr16(0x3EAU, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013BE6: ;
    ITR(0x13BE6U);
    { /* 013BE6 013be6 jsr src=EA(absw r=0 d=0 v=514e) dst=None */
        CALL(g_00514E, 0x13BEAU);
    }
L_013BEA: ;
    ITR(0x13BEAU);
    { /* 013BEA 013bea bsr src=None dst=None cc=1 */
        CALL(g_0100E6, 0x13BEEU);
    }
L_013BEE: ;
    ITR(0x13BEEU);
    { /* 013BEE 013bee jsr src=EA(absw r=0 d=0 v=42ae) dst=None */
        CALL(g_0042AE, 0x13BF2U);
    }
L_013BF2: ;
    ITR(0x13BF2U);
    { /* 013BF2 013bf2 bsr src=None dst=None cc=1 */
        CALL(g_0101C0, 0x13BF6U);
    }
L_013BF6: ;
    ITR(0x13BF6U);
    { /* 013BF6 013bf6 jsr src=EA(absw r=0 d=0 v=43da) dst=None */
        CALL(g_0043DA, 0x13BFAU);
    }
L_013BFA: ;
    ITR(0x13BFAU);
    { /* 013BFA 013bfa move.w src=EA(absw r=0 d=0 v=3832) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x3832U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013BFE: ;
    ITR(0x13BFEU);
    { /* 013BFE 013bfe move.w src=EA(imm r=0 d=0 v=4e75) dst=EA(absw r=0 d=0 v=3832) */
        { uint32_t t1 = 0x4E75U;
        wr16(0x3832U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013C04: ;
    ITR(0x13C04U);
    { /* 013C04 013c04 jsr src=EA(absw r=0 d=0 v=378c) dst=None */
        CALL(g_00378C, 0x13C08U);
    }
L_013C08: ;
    ITR(0x13C08U);
    { /* 013C08 013c08 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=412) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x412U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013C0C: ;
    ITR(0x13C0CU);
    { /* 013C0C 013c0c move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=3832) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x3832U, t1);
        }
    }
L_013C10: ;
    ITR(0x13C10U);
    { /* 013C10 013c10 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=44e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x44EU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013C16: ;
    ITR(0x13C16U);
    { /* 013C16 013c16 bsr src=None dst=None cc=1 */
        CALL(g_0174CE, 0x13C1AU);
    }
L_013C1A: ;
    ITR(0x13C1AU);
    { /* 013C1A 013c1a clr.w src=None dst=EA(absw r=0 d=0 v=502) */
        wr16(0x502U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013C1E: ;
    ITR(0x13C1EU);
    { /* 013C1E 013c1e jsr src=EA(absw r=0 d=0 v=3630) dst=None */
        CALL(g_003630, 0x13C22U);
    }
L_013C22: ;
    ITR(0x13C22U);
    { /* 013C22 013c22 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=f8c) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xF8CU, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_013C26: ;
    ITR(0x13C26U);
    { /* 013C26 013c26 rts src=None dst=None */
        RTS();
    }
}

void g_013CA0(void)
{
    FN_ENTER(0x13CA0U);
    goto L_013CA0;
L_013C84: ;
    ITR(0x13C84U);
    { /* 013C84 013c84 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013C86: ;
    ITR(0x13C86U);
    { /* 013C86 013c86 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_013CA0;
    }
L_013C88: ;
    ITR(0x13C88U);
    { /* 013C88 013c88 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x15288U;
    }
L_013C8E: ;
    ITR(0x13C8EU);
    { /* 013C8E 013c8e asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_013C90: ;
    ITR(0x13C90U);
    { /* 013C90 013c90 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_013C92: ;
    ITR(0x13C92U);
    { /* 013C92 013c92 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_013C94: ;
    ITR(0x13C94U);
    { /* 013C94 013c94 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_013C96: ;
    ITR(0x13C96U);
    { /* 013C96 013c96 tst.w src=None dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t = rd16((a1 + 0x4U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_013C9A: ;
    ITR(0x13C9AU);
    { /* 013C9A 013c9a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013CA0;
    }
L_013C9C: ;
    ITR(0x13C9CU);
    { /* 013C9C 013c9c move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013CA0: ;
    ITR(0x13CA0U);
    { /* 013CA0 013ca0 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_013CA2: ;
    ITR(0x13CA2U);
    { /* 013CA2 013ca2 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x13C84U); goto L_013C84; }
        }
    }
L_013CA6: ;
    ITR(0x13CA6U);
    { /* 013CA6 013ca6 rts src=None dst=None */
        RTS();
    }
}

void g_013EC4(void)
{
    FN_ENTER(0x13EC4U);
    goto L_013EC4;
L_013DFC: ;
    ITR(0x13DFCU);
    { /* 013DFC 013dfc not.w src=None dst=EA(absw r=0 d=0 v=314) */
        { uint32_t t3 = 0x314U;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (~t1) & 0xFFFFU;
        wr16(t3, t2);
        FLAGS_LOGIC(t2, 0xFFFFU, 0x8000U);
        }
    }
L_013E00: ;
    ITR(0x13E00U);
    { /* 013E00 013e00 bsr src=None dst=None cc=1 */
        CALL(g_0174F6, 0x13E04U);
    }
L_013E04: ;
    ITR(0x13E04U);
    { /* 013E04 013e04 move.w src=EA(absw r=0 d=0 v=50c) dst=EA(absw r=0 d=0 v=50e) */
        { uint32_t t1 = rd16(0x50CU);
        wr16(0x50EU, t1);
        }
    }
L_013E0A: ;
    ITR(0x13E0AU);
    { /* 013E0A 013e0a tst.b src=None dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t = rd8(0x1E5CFU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_013E10: ;
    ITR(0x13E10U);
    { /* 013E10 013e10 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013E52;
    }
L_013E12: ;
    ITR(0x13E12U);
    { /* 013E12 013e12 move.b src=EA(absw r=0 d=0 v=507) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x507U);
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_013E16: ;
    ITR(0x13E16U);
    { /* 013E16 013e16 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_013E2A;
    }
L_013E18: ;
    ITR(0x13E18U);
    { /* 013E18 013e18 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=504) */
        { uint32_t t1 = 0x1U;
        wr16(0x504U, t1);
        }
    }
L_013E1E: ;
    ITR(0x13E1EU);
    { /* 013E1E 013e1e move.b src=EA(absl r=0 d=0 v=1e5cf) dst=EA(absw r=0 d=0 v=507) */
        { uint32_t t1 = rd8(0x1E5CFU);
        wr8(0x507U, t1);
        }
    }
L_013E26: ;
    ITR(0x13E26U);
    { /* 013E26 013e26 bra src=None dst=None cc=0 */
        goto L_013E5A;
    }
L_013E2A: ;
    ITR(0x13E2AU);
    { /* 013E2A 013e2a cmp.b src=EA(absl r=0 d=0 v=1e5cf) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(0x1E5CFU);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_013E30: ;
    ITR(0x13E30U);
    { /* 013E30 013e30 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_013E4A;
    }
L_013E32: ;
    ITR(0x13E32U);
    { /* 013E32 013e32 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=504) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x504U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E36: ;
    ITR(0x13E36U);
    { /* 013E36 013e36 cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(absw r=0 d=0 v=504) */
        { uint32_t t1 = 0x8U;
        uint32_t t4 = 0x504U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013E3C: ;
    ITR(0x13E3CU);
    { /* 013E3C 013e3c bcc src=None dst=None cc=13 */
        if (COND_13) goto L_013EB4;
    }
L_013E40: ;
    ITR(0x13E40U);
    { /* 013E40 013e40 move.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=504) */
        { uint32_t t1 = 0x6U;
        wr16(0x504U, t1);
        }
    }
L_013E46: ;
    ITR(0x13E46U);
    { /* 013E46 013e46 bra src=None dst=None cc=0 */
        goto L_013E5A;
    }
L_013E4A: ;
    ITR(0x13E4AU);
    { /* 013E4A 013e4a clr.w src=None dst=EA(absw r=0 d=0 v=504) */
        wr16(0x504U, 0);
    }
L_013E4E: ;
    ITR(0x13E4EU);
    { /* 013E4E 013e4e bra src=None dst=None cc=0 */
        goto L_013EB4;
    }
L_013E52: ;
    ITR(0x13E52U);
    { /* 013E52 013e52 clr.w src=None dst=EA(absw r=0 d=0 v=506) */
        wr16(0x506U, 0);
    }
L_013E56: ;
    ITR(0x13E56U);
    { /* 013E56 013e56 clr.w src=None dst=EA(absw r=0 d=0 v=504) */
        wr16(0x504U, 0);
    }
L_013E5A: ;
    ITR(0x13E5AU);
    { /* 013E5A 013e5a moveq.l src=EA(imm r=0 d=0 v=11) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x11U;
    }
L_013E5C: ;
    ITR(0x13E5CU);
    { /* 013E5C 013e5c btst.b src=EA(imm r=0 d=0 v=3) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x3U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013E64: ;
    ITR(0x13E64U);
    { /* 013E64 013e64 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013E74;
    }
L_013E66: ;
    ITR(0x13E66U);
    { /* 013E66 013e66 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E6A: ;
    ITR(0x13E6AU);
    { /* 013E6A 013e6a cmp.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013E6E: ;
    ITR(0x13E6EU);
    { /* 013E6E 013e6e bcc src=None dst=None cc=12 */
        if (COND_12) goto L_013E74;
    }
L_013E70: ;
    ITR(0x13E70U);
    { /* 013E70 013e70 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E74: ;
    ITR(0x13E74U);
    { /* 013E74 013e74 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013E7C: ;
    ITR(0x13E7CU);
    { /* 013E7C 013e7c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013E88;
    }
L_013E7E: ;
    ITR(0x13E7EU);
    { /* 013E7E 013e7e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E82: ;
    ITR(0x13E82U);
    { /* 013E82 013e82 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_013E88;
    }
L_013E84: ;
    ITR(0x13E84U);
    { /* 013E84 013e84 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E88: ;
    ITR(0x13E88U);
    { /* 013E88 013e88 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013E90: ;
    ITR(0x13E90U);
    { /* 013E90 013e90 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013E9C;
    }
L_013E92: ;
    ITR(0x13E92U);
    { /* 013E92 013e92 subq.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E96: ;
    ITR(0x13E96U);
    { /* 013E96 013e96 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_013E9C;
    }
L_013E98: ;
    ITR(0x13E98U);
    { /* 013E98 013e98 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013E9C: ;
    ITR(0x13E9CU);
    { /* 013E9C 013e9c btst.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1e5cf) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = 0x1E5CFU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013EA4: ;
    ITR(0x13EA4U);
    { /* 013EA4 013ea4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013EB4;
    }
L_013EA6: ;
    ITR(0x13EA6U);
    { /* 013EA6 013ea6 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013EAA: ;
    ITR(0x13EAAU);
    { /* 013EAA 013eaa cmp.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013EAE: ;
    ITR(0x13EAEU);
    { /* 013EAE 013eae bcc src=None dst=None cc=12 */
        if (COND_12) goto L_013EB4;
    }
L_013EB0: ;
    ITR(0x13EB0U);
    { /* 013EB0 013eb0 subq.w src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=50c) */
        { uint32_t t1 = 0x6U;
        uint32_t t4 = 0x50CU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_013EB4: ;
    ITR(0x13EB4U);
    { /* 013EB4 013eb4 move.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        SETW(d0, t1);
        }
    }
L_013EB8: ;
    ITR(0x13EB8U);
    { /* 013EB8 013eb8 cmp.w src=EA(absw r=0 d=0 v=50e) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50EU);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013EBC: ;
    ITR(0x13EBCU);
    { /* 013EBC 013ebc bcc src=None dst=None cc=7 */
        if (COND_7) goto L_013ED4;
    }
L_013EBE: ;
    ITR(0x13EBEU);
    { /* 013EBE 013ebe move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013EC0: ;
    ITR(0x13EC0U);
    { /* 013EC0 013ec0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_013EC2: ;
    ITR(0x13EC2U);
    { /* 013EC2 013ec2 move.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        SETW(d1, t1);
        }
    }
    goto L_013EC6;
L_013EC4: ;
    ITR(0x13EC4U);
    { /* 013EC4 013ec4 ori.b src=EA(imm r=0 d=0 v=3c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3CU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
    goto L_013EC8;
L_013EC6: ;
    ITR(0x13EC6U);
    { /* 013EC6 013ec6 move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
    goto L_013ECA;
L_013EC8: ;
    ITR(0x13EC8U);
    { /* 013EC8 013ec8 ori.b src=EA(imm r=0 d=0 v=b9) dst=EA(ind r=3 d=0 v=0) */
        { uint32_t t1 = 0xB9U;
        uint32_t t4 = a3;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
    goto L_013ECC;
L_013ECA: ;
    ITR(0x13ECAU);
    { /* 013ECA 013eca jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x13ED0U);
    }
    goto L_013ED0;
L_013ECC: ;
    ITR(0x13ECCU);
    { /* 013ECC 013ecc ori.b src=EA(imm r=0 d=0 v=6c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x6CU;
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 | t1) & 0xFFU;
        SETB(d2, t3);
        }
    }
L_013ED0: ;
    ITR(0x13ED0U);
    { /* 013ED0 013ed0 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_013ED2: ;
    ITR(0x13ED2U);
    { /* 013ED2 013ed2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013ED4: ;
    ITR(0x13ED4U);
    { /* 013ED4 013ed4 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013EDC: ;
    ITR(0x13EDCU);
    { /* 013EDC 013edc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_013FE2;
    }
L_013EE0: ;
    ITR(0x13EE0U);
    { /* 013EE0 013ee0 bsr src=None dst=None cc=1 */
        CALL(g_014220, 0x13EE4U);
    }
L_013EE4: ;
    ITR(0x13EE4U);
    { /* 013EE4 013ee4 bsr src=None dst=None cc=1 */
        CALL(g_0144B4, 0x13EE8U);
    }
L_013EE8: ;
    ITR(0x13EE8U);
    { /* 013EE8 013ee8 moveq.l src=EA(imm r=0 d=0 v=2) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x2U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_013EEA: ;
    ITR(0x13EEAU);
    { /* 013EEA 013eea jsr src=EA(absl r=0 d=0 v=1ecaa) dst=None */
        CALL(g_01ECAA, 0x13EF0U);
    }
L_013EF0: ;
    ITR(0x13EF0U);
    { /* 013EF0 013ef0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
L_013EF4: ;
    ITR(0x13EF4U);
    { /* 013EF4 013ef4 move.l src=EA(imm r=0 d=0 v=1ed07) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x1ED07U;
        wr32(0xDDCU, t1);
        }
    }
L_013EFC: ;
    ITR(0x13EFCU);
    { /* 013EFC 013efc clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_013F00: ;
    ITR(0x13F00U);
    { /* 013F00 013f00 moveq.l src=EA(imm r=0 d=0 v=5) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x5U;
        FLAGS_LOGIC(d7, 0xFFFFFFFFU, 0x80000000U);
    }
L_013F02: ;
    ITR(0x13F02U);
    { /* 013F02 013f02 jsr src=EA(absl r=0 d=0 v=17406) dst=None */
        CALL(g_017406, 0x13F08U);
    }
L_013F08: ;
    ITR(0x13F08U);
    { /* 013F08 013f08 clr.l src=None dst=EA(absw r=0 d=0 v=f8c) */
        wr32(0xF8CU, 0);
    }
L_013F0C: ;
    ITR(0x13F0CU);
    { /* 013F0C 013f0c cmpi.w src=EA(imm r=0 d=0 v=3c) dst=EA(absw r=0 d=0 v=f8e) */
        { uint32_t t1 = 0x3CU;
        uint32_t t4 = 0xF8EU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013F12: ;
    ITR(0x13F12U);
    { /* 013F12 013f12 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x13F0CU); goto L_013F0C; }
    }
L_013F14: ;
    ITR(0x13F14U);
    { /* 013F14 013f14 clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013F18: ;
    ITR(0x13F18U);
    { /* 013F18 013f18 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x13F1EU);
    }
L_013F1E: ;
    ITR(0x13F1EU);
    { /* 013F1E 013f1e jsr src=EA(absw r=0 d=0 v=36b4) dst=None */
        CALL(g_0036B4, 0x13F22U);
    }
L_013F22: ;
    ITR(0x13F22U);
    { /* 013F22 013f22 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_013F24: ;
    ITR(0x13F24U);
    { /* 013F24 013f24 jsr src=EA(absl r=0 d=0 v=1eb72) dst=None */
        CALL(g_01EB72, 0x13F2AU);
    }
L_013F2A: ;
    ITR(0x13F2AU);
    { /* 013F2A 013f2a jsr src=EA(absw r=0 d=0 v=5256) dst=None */
        CALL(g_005256, 0x13F2EU);
    }
L_013F2E: ;
    ITR(0x13F2EU);
    { /* 013F2E 013f2e move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=5378) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x5378U, t1);
        }
    }
L_013F32: ;
    ITR(0x13F32U);
    { /* 013F32 013f32 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=5374) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x5374U, t1);
        }
    }
L_013F36: ;
    ITR(0x13F36U);
    { /* 013F36 013f36 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=5370) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x5370U, t1);
        }
    }
L_013F3A: ;
    ITR(0x13F3AU);
    { /* 013F3A 013f3a move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=536c) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0x536CU, t1);
        }
    }
L_013F3E: ;
    ITR(0x13F3EU);
    { /* 013F3E 013f3e move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=4d8) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x4D8U, t1);
        }
    }
L_013F42: ;
    ITR(0x13F42U);
    { /* 013F42 013f42 move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=f84) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xF84U, t1);
        }
    }
L_013F46: ;
    ITR(0x13F46U);
    { /* 013F46 013f46 move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=36c) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x36CU, t1);
        }
    }
L_013F4A: ;
    ITR(0x13F4AU);
    { /* 013F4A 013f4a move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=36a) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x36AU, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_013F4E: ;
    ITR(0x13F4EU);
    { /* 013F4E 013f4e jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x13F54U);
    }
L_013F54: ;
    ITR(0x13F54U);
    { /* 013F54 013f54 clr.w src=None dst=EA(absw r=0 d=0 v=508) */
        wr16(0x508U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013F58: ;
    ITR(0x13F58U);
    { /* 013F58 013f58 bsr src=None dst=None cc=1 */
        CALL(g_01043A, 0x13F5CU);
    }
L_013F5C: ;
    ITR(0x13F5CU);
    { /* 013F5C 013f5c jsr src=EA(absl r=0 d=0 v=1ecb0) dst=None */
        CALL(g_01ECB0, 0x13F62U);
    }
L_013F62: ;
    ITR(0x13F62U);
    { /* 013F62 013f62 bsr src=None dst=None cc=1 */
        CALL(g_0174CE, 0x13F66U);
    }
L_013F66: ;
    ITR(0x13F66U);
    { /* 013F66 013f66 jsr src=EA(absw r=0 d=0 v=51fc) dst=None */
        CALL(g_0051FC, 0x13F6AU);
    }
L_013F6A: ;
    ITR(0x13F6AU);
    { /* 013F6A 013f6a move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=3da) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x3DAU, t1);
        }
    }
L_013F6E: ;
    ITR(0x13F6EU);
    { /* 013F6E 013f6e lea.l src=EA(absw r=0 d=0 v=2b2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x2B2U;
    }
L_013F72: ;
    ITR(0x13F72U);
    { /* 013F72 013f72 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_013F74: ;
    ITR(0x13F74U);
    { /* 013F74 013f74 jsr src=EA(absl r=0 d=0 v=1e9a8) dst=None */
        CALL(g_01E9A8, 0x13F7AU);
    }
L_013F7A: ;
    ITR(0x13F7AU);
    { /* 013F7A 013f7a move.l src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=f8c) */
        uint32_t t2 = a7; a7 += 4;
        { uint32_t t1 = rd32(t2);
        wr32(0xF8CU, t1);
        }
    }
L_013F7E: ;
    ITR(0x13F7EU);
    { /* 013F7E 013f7e clr.w src=None dst=EA(absw r=0 d=0 v=3c6) */
        wr16(0x3C6U, 0);
    }
L_013F82: ;
    ITR(0x13F82U);
    { /* 013F82 013f82 clr.w src=None dst=EA(absw r=0 d=0 v=3ea) */
        wr16(0x3EAU, 0);
    }
L_013F86: ;
    ITR(0x13F86U);
    { /* 013F86 013f86 clr.w src=None dst=EA(absw r=0 d=0 v=3ea) */
        wr16(0x3EAU, 0);
    }
L_013F8A: ;
    ITR(0x13F8AU);
    { /* 013F8A 013f8a clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
    }
L_013F8E: ;
    ITR(0x13F8EU);
    { /* 013F8E 013f8e clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_013F92: ;
    ITR(0x13F92U);
    { /* 013F92 013f92 jsr src=EA(absl r=0 d=0 v=1e930) dst=None */
        CALL(g_01E930, 0x13F98U);
    }
L_013F98: ;
    ITR(0x13F98U);
    { /* 013F98 013f98 jmp src=EA(absl r=0 d=0 v=30f0) dst=None */
        { g_0030F0(); return; }
    }
L_013F9E: ;
    ITR(0x13F9EU);
    { /* 013F9E 013f9e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_013FA2: ;
    ITR(0x13FA2U);
    { /* 013FA2 013fa2 lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x14F18U;
    }
L_013FA8: ;
    ITR(0x13FA8U);
    { /* 013FA8 013fa8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 4, 16);
        SETW(d2, t1);
        }
    }
L_013FAA: ;
    ITR(0x13FAAU);
    { /* 013FAA 013faa adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_013FAC: ;
    ITR(0x13FACU);
    { /* 013FAC 013fac asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_013FAE: ;
    ITR(0x13FAEU);
    { /* 013FAE 013fae adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d2 & 0xFFFF));
    }
L_013FB0: ;
    ITR(0x13FB0U);
    { /* 013FB0 013fb0 bsr src=None dst=None cc=1 */
        CALL(g_0131BA, 0x13FB4U);
    }
L_013FB4: ;
    ITR(0x13FB4U);
    { /* 013FB4 013fb4 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_013FB8: ;
    ITR(0x13FB8U);
    { /* 013FB8 013fb8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
L_013FBC: ;
    ITR(0x13FBCU);
    { /* 013FBC 013fbc movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_013FC0: ;
    ITR(0x13FC0U);
    { /* 013FC0 013fc0 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d7, t1);
        }
    }
L_013FC2: ;
    ITR(0x13FC2U);
    { /* 013FC2 013fc2 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
    { g_013FC4(); return; }
L_013FE2: ;
    ITR(0x13FE2U);
    { /* 013FE2 013fe2 btst.b src=EA(imm r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=1e5a7) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = 0x1E5A7U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_013FEA: ;
    ITR(0x13FEAU);
    { /* 013FEA 013fea bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x13FE2U); goto L_013FE2; }
    }
L_013FEC: ;
    ITR(0x13FECU);
    { /* 013FEC 013fec move.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        SETW(d0, t1);
        }
    }
L_013FF0: ;
    ITR(0x13FF0U);
    { /* 013FF0 013ff0 cmpi.w src=EA(imm r=0 d=0 v=11) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x11U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_013FF4: ;
    ITR(0x13FF4U);
    { /* 013FF4 013ff4 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x13EF4U); goto L_013EF4; }
    }
L_013FF8: ;
    ITR(0x13FF8U);
    { /* 013FF8 013ff8 add.w src=EA(absw r=0 d=0 v=486) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x486U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_013FFC: ;
    ITR(0x13FFCU);
    { /* 013FFC 013ffc asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_013FFE: ;
    ITR(0x13FFEU);
    { /* 013FFE 013ffe lea.l src=EA(absw r=0 d=0 v=d56) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD56U;
    }
L_014002: ;
    ITR(0x14002U);
    { /* 014002 014002 move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014006: ;
    ITR(0x14006U);
    { /* 014006 014006 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
L_01400A: ;
    ITR(0x1400AU);
    { /* 01400A 01400a move.w src=EA(absw r=0 d=0 v=50a) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x50AU);
        SETW(d3, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01400E: ;
    ITR(0x1400EU);
    { /* 01400E 01400e bcc src=None dst=None cc=10 */
        if (COND_10) goto L_014012;
    }
L_014010: ;
    ITR(0x14010U);
    { /* 014010 014010 neg.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d3, t2);
        }
    }
L_014012: ;
    ITR(0x14012U);
    { /* 014012 014012 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_014014: ;
    ITR(0x14014U);
    { /* 014014 014014 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01402E;
    }
L_014018: ;
    ITR(0x14018U);
    { /* 014018 014018 move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=50a) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x50AU, t1);
        }
    }
L_01401C: ;
    ITR(0x1401CU);
    { /* 01401C 01401c clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
    }
L_014020: ;
    ITR(0x14020U);
    { /* 014020 014020 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_014024: ;
    ITR(0x14024U);
    { /* 014024 014024 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x13FBCU); goto L_013FBC; }
    }
L_014026: ;
    ITR(0x14026U);
    { /* 014026 014026 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01402A: ;
    ITR(0x1402AU);
    { /* 01402A 01402a bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13F9EU); goto L_013F9E; }
    }
L_01402E: ;
    ITR(0x1402EU);
    { /* 01402E 01402e move.w src=EA(absw r=0 d=0 v=50c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x50CU);
        SETW(d0, t1);
        }
    }
L_014032: ;
    ITR(0x14032U);
    { /* 014032 014032 add.w src=EA(absw r=0 d=0 v=486) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x486U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014036: ;
    ITR(0x14036U);
    { /* 014036 014036 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_014038: ;
    ITR(0x14038U);
    { /* 014038 014038 lea.l src=EA(absw r=0 d=0 v=d56) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xD56U;
    }
L_01403C: ;
    ITR(0x1403CU);
    { /* 01403C 01403c move.w src=EA(idx r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014040: ;
    ITR(0x14040U);
    { /* 014040 014040 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x13EF4U); goto L_013EF4; }
    }
L_014044: ;
    ITR(0x14044U);
    { /* 014044 014044 cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_014048: ;
    ITR(0x14048U);
    { /* 014048 014048 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_01410A;
    }
L_01404C: ;
    ITR(0x1404CU);
    { /* 01404C 01404c move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01404E: ;
    ITR(0x1404EU);
    { /* 01404E 01404e move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_014050: ;
    ITR(0x14050U);
    { /* 014050 014050 move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d1, t1);
        }
    }
L_014054: ;
    ITR(0x14054U);
    { /* 014054 014054 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014058: ;
    ITR(0x14058U);
    { /* 014058 014058 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1405EU);
    }
L_01405E: ;
    ITR(0x1405EU);
    { /* 01405E 01405e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_014060: ;
    ITR(0x14060U);
    { /* 014060 014060 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_014062: ;
    ITR(0x14062U);
    { /* 014062 014062 lea.l src=EA(absl r=0 d=0 v=15288) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x15288U;
    }
L_014068: ;
    ITR(0x14068U);
    { /* 014068 014068 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01406A: ;
    ITR(0x1406AU);
    { /* 01406A 01406a mulu.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF) * 0xAU;
        d0 = t1;
        }
    }
L_01406E: ;
    ITR(0x1406EU);
    { /* 01406E 01406e adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_014070: ;
    ITR(0x14070U);
    { /* 014070 014070 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        d4 = 0x0U;
    }
L_014072: ;
    ITR(0x14072U);
    { /* 014072 014072 move.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        SETW(d4, t1);
        }
    }
L_014076: ;
    ITR(0x14076U);
    { /* 014076 014076 sub.l src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = d4;
        uint32_t t4 = 0x37AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_01407A: ;
    ITR(0x1407AU);
    { /* 01407A 01407a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01407C: ;
    ITR(0x1407CU);
    { /* 01407C 01407c lea.l src=EA(absw r=0 d=0 v=5178) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5178U;
    }
L_014080: ;
    ITR(0x14080U);
    { /* 014080 014080 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x0U;
    }
L_014082: ;
    ITR(0x14082U);
    { /* 014082 014082 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_014084: ;
    ITR(0x14084U);
    { /* 014084 014084 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014086: ;
    ITR(0x14086U);
    { /* 014086 014086 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_014092;
    }
L_014088: ;
    ITR(0x14088U);
    { /* 014088 014088 cmp.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a0; a0 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d1 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01408A: ;
    ITR(0x1408AU);
    { /* 01408A 01408a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01408E;
    }
L_01408C: ;
    ITR(0x1408CU);
    { /* 01408C 01408c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01408E: ;
    ITR(0x1408EU);
    { /* 01408E 01408e dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x14088U); goto L_014088; }
        }
    }
L_014092: ;
    ITR(0x14092U);
    { /* 014092 014092 move.l src=EA(absw r=0 d=0 v=e18) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32(0xE18U);
        d0 = t1;
        }
    }
L_014096: ;
    ITR(0x14096U);
    { /* 014096 014096 bset.l src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        d0 = t2 | (1u << t1);
        }
    }
L_014098: ;
    ITR(0x14098U);
    { /* 014098 014098 move.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=e18) */
        { uint32_t t1 = d0;
        wr32(0xE18U, t1);
        }
    }
L_01409C: ;
    ITR(0x1409CU);
    { /* 01409C 01409c lea.l src=EA(absl r=0 d=0 v=140f2) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x140F2U;
    }
L_0140A2: ;
    ITR(0x140A2U);
    { /* 0140A2 0140a2 tst.b src=None dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t = rd8((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0140A6: ;
    ITR(0x140A6U);
    { /* 0140A6 0140a6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0140BC;
    }
L_0140A8: ;
    ITR(0x140A8U);
    { /* 0140A8 0140a8 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
    { g_0140AA(); return; }
L_0140B4: ;
    ITR(0x140B4U);
    { /* 0140B4 0140b4 bsr src=None dst=None cc=1 */
        CALL(g_0145EA, 0x140B8U);
    }
L_0140B8: ;
    ITR(0x140B8U);
    { /* 0140B8 0140b8 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
L_0140BC: ;
    ITR(0x140BCU);
    { /* 0140BC 0140bc lea.l src=EA(absw r=0 d=0 v=48a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x48AU;
    }
L_0140C0: ;
    ITR(0x140C0U);
    { /* 0140C0 0140c0 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_0140C2: ;
    ITR(0x140C2U);
    { /* 0140C2 0140c2 tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0140C4: ;
    ITR(0x140C4U);
    { /* 0140C4 0140c4 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0140D0;
    }
L_0140C6: ;
    ITR(0x140C6U);
    { /* 0140C6 0140c6 cmp.w src=EA(absw r=0 d=0 v=44a) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16(0x44AU);
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
    { g_0140CA(); return; }
L_0140D0: ;
    ITR(0x140D0U);
    { /* 0140D0 0140d0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0140D2: ;
    ITR(0x140D2U);
    { /* 0140D2 0140d2 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x2U;
    }
L_0140D4: ;
    ITR(0x140D4U);
    { /* 0140D4 0140d4 cmpi.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0140D8: ;
    ITR(0x140D8U);
    { /* 0140D8 0140d8 bcc src=None dst=None cc=13 */
        if (COND_13) { BUDGET_CHECK(0x140C2U); goto L_0140C2; }
    }
L_0140DA: ;
    ITR(0x140DAU);
    { /* 0140DA 0140da add.l src=EA(dn r=4 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = d4;
        uint32_t t4 = 0x37AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFFFFFU, 0x80000000U, 1);
        }
    }
L_0140DE: ;
    ITR(0x140DEU);
    { /* 0140DE 0140de move.l src=EA(imm r=0 d=0 v=1073e) dst=EA(absw r=0 d=0 v=ddc) */
        { uint32_t t1 = 0x1073EU;
        wr32(0xDDCU, t1);
        }
    }
L_0140E6: ;
    ITR(0x140E6U);
    { /* 0140E6 0140e6 moveq.l src=EA(imm r=0 d=0 v=19) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x19U;
    }
L_0140E8: ;
    ITR(0x140E8U);
    { /* 0140E8 0140e8 clr.w src=None dst=EA(absw r=0 d=0 v=476) */
        wr16(0x476U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0140EC: ;
    ITR(0x140ECU);
    { /* 0140EC 0140ec bsr src=None dst=None cc=1 */
        CALL(g_017406, 0x140F0U);
    }
L_0140F0: ;
    ITR(0x140F0U);
    { /* 0140F0 0140f0 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x140B4U); goto L_0140B4; }
    }
L_01410A: ;
    ITR(0x1410AU);
    { /* 01410A 01410a tst.w src=None dst=EA(absw r=0 d=0 v=50a) */
        { uint32_t t = rd16(0x50AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01410E: ;
    ITR(0x1410EU);
    { /* 01410E 01410e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01413A;
    }
L_014110: ;
    ITR(0x14110U);
    { /* 014110 014110 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_014112: ;
    ITR(0x14112U);
    { /* 014112 014112 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014116: ;
    ITR(0x14116U);
    { /* 014116 014116 bsr src=None dst=None cc=1 */
        CALL(g_0158B8, 0x1411AU);
    }
L_01411A: ;
    ITR(0x1411AU);
    { /* 01411A 01411a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01411C: ;
    ITR(0x1411CU);
    { /* 01411C 01411c tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01411E: ;
    ITR(0x1411EU);
    { /* 01411E 01411e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01413A;
    }
L_014122: ;
    ITR(0x14122U);
    { /* 014122 014122 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_014124: ;
    ITR(0x14124U);
    { /* 014124 014124 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014128: ;
    ITR(0x14128U);
    { /* 014128 014128 cmp.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01412A: ;
    ITR(0x1412AU);
    { /* 01412A 01412a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01413A;
    }
L_01412E: ;
    ITR(0x1412EU);
    { /* 01412E 01412e bsr src=None dst=None cc=1 */
        CALL(g_0141D6, 0x14132U);
    }
L_014132: ;
    ITR(0x14132U);
    { /* 014132 014132 neg.w src=None dst=EA(absw r=0 d=0 v=50a) */
        { uint32_t t3 = 0x50AU;
        uint32_t t1 = rd16(t3);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        wr16(t3, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014136: ;
    ITR(0x14136U);
    { /* 014136 014136 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
L_01413A: ;
    ITR(0x1413AU);
    { /* 01413A 01413a move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01413C: ;
    ITR(0x1413CU);
    { /* 01413C 01413c move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01413E: ;
    ITR(0x1413EU);
    { /* 01413E 01413e move.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        SETW(d1, t1);
        }
    }
L_014142: ;
    ITR(0x14142U);
    { /* 014142 014142 move.w src=EA(imm r=0 d=0 v=1d) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1DU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_014146: ;
    ITR(0x14146U);
    { /* 014146 014146 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1414CU);
    }
L_01414C: ;
    ITR(0x1414CU);
    { /* 01414C 01414c move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01414E: ;
    ITR(0x1414EU);
    { /* 01414E 01414e move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_014150: ;
    ITR(0x14150U);
    { /* 014150 014150 move.w src=EA(dn r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_014152: ;
    ITR(0x14152U);
    { /* 014152 014152 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014156: ;
    ITR(0x14156U);
    { /* 014156 014156 bsr src=None dst=None cc=1 */
        CALL(g_0158B8, 0x1415AU);
    }
L_01415A: ;
    ITR(0x1415AU);
    { /* 01415A 01415a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01415C: ;
    ITR(0x1415CU);
    { /* 01415C 01415c tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01415E: ;
    ITR(0x1415EU);
    { /* 01415E 01415e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01419A;
    }
L_014160: ;
    ITR(0x14160U);
    { /* 014160 014160 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_014162: ;
    ITR(0x14162U);
    { /* 014162 014162 move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_014164: ;
    ITR(0x14164U);
    { /* 014164 014164 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_014168: ;
    ITR(0x14168U);
    { /* 014168 014168 cmp.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01416A: ;
    ITR(0x1416AU);
    { /* 01416A 01416a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01419A;
    }
L_01416E: ;
    ITR(0x1416EU);
    { /* 01416E 01416e lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14F18U;
    }
L_014174: ;
    ITR(0x14174U);
    { /* 014174 014174 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_014176: ;
    ITR(0x14176U);
    { /* 014176 014176 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_014178: ;
    ITR(0x14178U);
    { /* 014178 014178 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_01417A: ;
    ITR(0x1417AU);
    { /* 01417A 01417a adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_01417C: ;
    ITR(0x1417CU);
    { /* 01417C 01417c move.w src=EA(d16 r=0 d=8 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x8U));
        SETW(d1, t1);
        }
    }
L_014180: ;
    ITR(0x14180U);
    { /* 014180 014180 sub.w src=EA(d16 r=0 d=6 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x6U));
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_014184: ;
    ITR(0x14184U);
    { /* 014184 014184 mulu.w src=EA(d16 r=0 d=74 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF) * rd16((a0 + 0x4AU));
        d1 = t1;
        }
    }
L_014188: ;
    ITR(0x14188U);
    { /* 014188 014188 movea.l src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = d1;
    }
L_01418A: ;
    ITR(0x1418AU);
    { /* 01418A 01418a adda.w src=EA(d16 r=0 d=74 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16(rd16((a0 + 0x4AU)));
    }
L_01418E: ;
    ITR(0x1418EU);
    { /* 01418E 01418e move.l src=EA(an r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = a1;
        d1 = t1;
        }
    }
L_014190: ;
    ITR(0x14190U);
    { /* 014190 014190 asr.l src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, d1, 1, 32);
        d1 = t1;
        }
    }
L_014192: ;
    ITR(0x14192U);
    { /* 014192 014192 add.l src=EA(absw r=0 d=0 v=37a) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd32(0x37AU);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 + t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_014196: ;
    ITR(0x14196U);
    { /* 014196 014196 move.l src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = d1;
        wr32(0x37AU, t1);
        }
    }
L_01419A: ;
    ITR(0x1419AU);
    { /* 01419A 01419a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01419C: ;
    ITR(0x1419CU);
    { /* 01419C 01419c subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0141A0: ;
    ITR(0x141A0U);
    { /* 0141A0 0141a0 lea.l src=EA(absl r=0 d=0 v=14f18) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x14F18U;
    }
L_0141A6: ;
    ITR(0x141A6U);
    { /* 0141A6 0141a6 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 4, 16);
        SETW(d0, t1);
        }
    }
L_0141A8: ;
    ITR(0x141A8U);
    { /* 0141A8 0141a8 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0141AA: ;
    ITR(0x141AAU);
    { /* 0141AA 0141aa asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_0141AC: ;
    ITR(0x141ACU);
    { /* 0141AC 0141ac adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d0 & 0xFFFF));
    }
L_0141AE: ;
    ITR(0x141AEU);
    { /* 0141AE 0141ae moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_0141B0: ;
    ITR(0x141B0U);
    { /* 0141B0 0141b0 move.w src=EA(d16 r=0 d=74 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x4AU));
        SETW(d0, t1);
        }
    }
L_0141B4: ;
    ITR(0x141B4U);
    { /* 0141B4 0141b4 sub.l src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=37a) */
        { uint32_t t1 = d0;
        uint32_t t4 = 0x37AU;
        uint32_t t2 = rd32(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        wr32(t4, t3);
        }
    }
L_0141B8: ;
    ITR(0x141B8U);
    { /* 0141B8 0141b8 subi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0141BC: ;
    ITR(0x141BCU);
    { /* 0141BC 0141bc move.w src=EA(absw r=0 d=0 v=476) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x476U);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_0141C0: ;
    ITR(0x141C0U);
    { /* 0141C0 0141c0 move.w src=EA(imm r=0 d=0 v=32) dst=EA(absw r=0 d=0 v=476) */
        { uint32_t t1 = 0x32U;
        wr16(0x476U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0141C6: ;
    ITR(0x141C6U);
    { /* 0141C6 0141c6 bsr src=None dst=None cc=1 */
        CALL(g_015812, 0x141CAU);
    }
L_0141CA: ;
    ITR(0x141CAU);
    { /* 0141CA 0141ca move.w src=EA(post r=7 d=0 v=0) dst=EA(absw r=0 d=0 v=476) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        wr16(0x476U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0141CE: ;
    ITR(0x141CEU);
    { /* 0141CE 0141ce bsr src=None dst=None cc=1 */
        CALL(g_0145EA, 0x141D2U);
    }
L_0141D2: ;
    ITR(0x141D2U);
    { /* 0141D2 0141d2 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x13DFCU); goto L_013DFC; }
    }
}

void g_014BA8(void)
{
    FN_ENTER(0x14BA8U);
L_014BA8: ;
    ITR(0x14BA8U);
    { /* 014BA8 014ba8 clr.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        wr8(0x1086CU, 0);
    }
L_014BAE: ;
    ITR(0x14BAEU);
    { /* 014BAE 014bae movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014BB2: ;
    ITR(0x14BB2U);
    { /* 014BB2 014bb2 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BB6: ;
    ITR(0x14BB6U);
    { /* 014BB6 014bb6 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014BB8: ;
    ITR(0x14BB8U);
    { /* 014BB8 014bb8 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014BBA: ;
    ITR(0x14BBAU);
    { /* 014BBA 014bba move.w src=EA(dn r=0 d=0 v=0) dst=EA(absl r=0 d=0 v=10a74) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x10A74U, t1);
        }
    }
L_014BC0: ;
    ITR(0x14BC0U);
    { /* 014BC0 014bc0 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014BC2: ;
    ITR(0x14BC2U);
    { /* 014BC2 014bc2 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BC6: ;
    ITR(0x14BC6U);
    { /* 014BC6 014bc6 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014BC8: ;
    ITR(0x14BC8U);
    { /* 014BC8 014bc8 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014BCA: ;
    ITR(0x14BCAU);
    { /* 014BCA 014bca move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3b2) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3B2U, t1);
        }
    }
L_014BCE: ;
    ITR(0x14BCEU);
    { /* 014BCE 014bce ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014BD0: ;
    ITR(0x14BD0U);
    { /* 014BD0 014bd0 divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BD4: ;
    ITR(0x14BD4U);
    { /* 014BD4 014bd4 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014BD6: ;
    ITR(0x14BD6U);
    { /* 014BD6 014bd6 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014BD8: ;
    ITR(0x14BD8U);
    { /* 014BD8 014bd8 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=3b0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x3B0U, t1);
        }
    }
L_014BDC: ;
    ITR(0x14BDCU);
    { /* 014BDC 014bdc ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014BDE: ;
    ITR(0x14BDEU);
    { /* 014BDE 014bde divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BE2: ;
    ITR(0x14BE2U);
    { /* 014BE2 014be2 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014BE4: ;
    ITR(0x14BE4U);
    { /* 014BE4 014be4 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014BE6: ;
    ITR(0x14BE6U);
    { /* 014BE6 014be6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=47c) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x47CU, t1);
        }
    }
L_014BEA: ;
    ITR(0x14BEAU);
    { /* 014BEA 014bea ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014BEC: ;
    ITR(0x14BECU);
    { /* 014BEC 014bec divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BF0: ;
    ITR(0x14BF0U);
    { /* 014BF0 014bf0 move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014BF2: ;
    ITR(0x14BF2U);
    { /* 014BF2 014bf2 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014BF4: ;
    ITR(0x14BF4U);
    { /* 014BF4 014bf4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=47a) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x47AU, t1);
        }
    }
L_014BF8: ;
    ITR(0x14BF8U);
    { /* 014BF8 014bf8 ext.l src=None dst=EA(dn r=7 d=0 v=0) */
        d7 = SX16(d7);
    }
L_014BFA: ;
    ITR(0x14BFAU);
    { /* 014BFA 014bfa divs.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t dv_ = 0xAU; if (!dv_) { cpu_trap_zerodiv(); } else {
        int32_t n_ = (int32_t)d7, dd_ = (int32_t)(int16_t)dv_; int64_t q_ = (int64_t)n_ / dd_; int32_t rm_ = (int32_t)((int64_t)n_ % dd_);
        if (q_ > 32767 || q_ < -32768) { fv = 1; fc = 0; } else { d7 = ((uint32_t)rm_ << 16) | ((uint32_t)q_ & 0xFFFF); fn = (q_ < 0); fz = (q_ == 0); fv = 0; fc = 0; } }
        }
    }
L_014BFE: ;
    ITR(0x14BFEU);
    { /* 014BFE 014bfe move.l src=EA(dn r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = d7;
        d0 = t1;
        }
    }
L_014C00: ;
    ITR(0x14C00U);
    { /* 014C00 014c00 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_014C02: ;
    ITR(0x14C02U);
    { /* 014C02 014c02 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_014C04: ;
    ITR(0x14C04U);
    { /* 014C04 014c04 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014C08: ;
    ITR(0x14C08U);
    { /* 014C08 014c08 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014C0A: ;
    ITR(0x14C0AU);
    { /* 014C0A 014c0a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014C16;
    }
L_014C0C: ;
    ITR(0x14C0CU);
    { /* 014C0C 014c0c tst.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t = rd8(0x1086CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014C12: ;
    ITR(0x14C12U);
    { /* 014C12 014c12 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014C2E;
    }
L_014C14: ;
    ITR(0x14C14U);
    { /* 014C14 014c14 bra src=None dst=None cc=0 */
        goto L_014C1C;
    }
L_014C16: ;
    ITR(0x14C16U);
    { /* 014C16 014c16 move.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(0x1086CU, t1);
        }
    }
L_014C1C: ;
    ITR(0x14C1CU);
    { /* 014C1C 014c1c addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014C20: ;
    ITR(0x14C20U);
    { /* 014C20 014c20 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014C24: ;
    ITR(0x14C24U);
    { /* 014C24 014c24 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14C2AU);
    }
L_014C2A: ;
    ITR(0x14C2AU);
    { /* 014C2A 014c2a movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014C2E: ;
    ITR(0x14C2EU);
    { /* 014C2E 014c2e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014C32: ;
    ITR(0x14C32U);
    { /* 014C32 014c32 move.w src=EA(absw r=0 d=0 v=47a) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x47AU);
        SETW(d2, t1);
        }
    }
L_014C36: ;
    ITR(0x14C36U);
    { /* 014C36 014c36 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014C38: ;
    ITR(0x14C38U);
    { /* 014C38 014c38 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014C44;
    }
L_014C3A: ;
    ITR(0x14C3AU);
    { /* 014C3A 014c3a tst.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t = rd8(0x1086CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014C40: ;
    ITR(0x14C40U);
    { /* 014C40 014c40 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014C5C;
    }
L_014C42: ;
    ITR(0x14C42U);
    { /* 014C42 014c42 bra src=None dst=None cc=0 */
        goto L_014C4A;
    }
L_014C44: ;
    ITR(0x14C44U);
    { /* 014C44 014c44 move.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(0x1086CU, t1);
        }
    }
L_014C4A: ;
    ITR(0x14C4AU);
    { /* 014C4A 014c4a addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014C4E: ;
    ITR(0x14C4EU);
    { /* 014C4E 014c4e movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014C52: ;
    ITR(0x14C52U);
    { /* 014C52 014c52 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14C58U);
    }
L_014C58: ;
    ITR(0x14C58U);
    { /* 014C58 014c58 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014C5C: ;
    ITR(0x14C5CU);
    { /* 014C5C 014c5c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014C60: ;
    ITR(0x14C60U);
    { /* 014C60 014c60 move.w src=EA(absw r=0 d=0 v=47c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x47CU);
        SETW(d2, t1);
        }
    }
L_014C64: ;
    ITR(0x14C64U);
    { /* 014C64 014c64 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014C66: ;
    ITR(0x14C66U);
    { /* 014C66 014c66 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014C72;
    }
L_014C68: ;
    ITR(0x14C68U);
    { /* 014C68 014c68 tst.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t = rd8(0x1086CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014C6E: ;
    ITR(0x14C6EU);
    { /* 014C6E 014c6e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014C8A;
    }
L_014C70: ;
    ITR(0x14C70U);
    { /* 014C70 014c70 bra src=None dst=None cc=0 */
        goto L_014C78;
    }
L_014C72: ;
    ITR(0x14C72U);
    { /* 014C72 014c72 move.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(0x1086CU, t1);
        }
    }
L_014C78: ;
    ITR(0x14C78U);
    { /* 014C78 014c78 addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014C7C: ;
    ITR(0x14C7CU);
    { /* 014C7C 014c7c movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014C80: ;
    ITR(0x14C80U);
    { /* 014C80 014c80 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14C86U);
    }
L_014C86: ;
    ITR(0x14C86U);
    { /* 014C86 014c86 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014C8A: ;
    ITR(0x14C8AU);
    { /* 014C8A 014c8a addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014C8E: ;
    ITR(0x14C8EU);
    { /* 014C8E 014c8e move.w src=EA(absw r=0 d=0 v=3b0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B0U);
        SETW(d2, t1);
        }
    }
L_014C92: ;
    ITR(0x14C92U);
    { /* 014C92 014c92 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014C94: ;
    ITR(0x14C94U);
    { /* 014C94 014c94 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014CA0;
    }
L_014C96: ;
    ITR(0x14C96U);
    { /* 014C96 014c96 tst.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t = rd8(0x1086CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014C9C: ;
    ITR(0x14C9CU);
    { /* 014C9C 014c9c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014CB8;
    }
L_014C9E: ;
    ITR(0x14C9EU);
    { /* 014C9E 014c9e bra src=None dst=None cc=0 */
        goto L_014CA6;
    }
L_014CA0: ;
    ITR(0x14CA0U);
    { /* 014CA0 014ca0 move.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(0x1086CU, t1);
        }
    }
L_014CA6: ;
    ITR(0x14CA6U);
    { /* 014CA6 014ca6 addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014CAA: ;
    ITR(0x14CAAU);
    { /* 014CAA 014caa movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014CAE: ;
    ITR(0x14CAEU);
    { /* 014CAE 014cae jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14CB4U);
    }
L_014CB4: ;
    ITR(0x14CB4U);
    { /* 014CB4 014cb4 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014CB8: ;
    ITR(0x14CB8U);
    { /* 014CB8 014cb8 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014CBC: ;
    ITR(0x14CBCU);
    { /* 014CBC 014cbc move.w src=EA(absw r=0 d=0 v=3b2) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x3B2U);
        SETW(d2, t1);
        }
    }
L_014CC0: ;
    ITR(0x14CC0U);
    { /* 014CC0 014cc0 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_014CC2: ;
    ITR(0x14CC2U);
    { /* 014CC2 014cc2 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_014CCE;
    }
L_014CC4: ;
    ITR(0x14CC4U);
    { /* 014CC4 014cc4 tst.b src=None dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t = rd8(0x1086CU);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_014CCA: ;
    ITR(0x14CCAU);
    { /* 014CCA 014cca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_014CE6;
    }
L_014CCC: ;
    ITR(0x14CCCU);
    { /* 014CCC 014ccc bra src=None dst=None cc=0 */
        goto L_014CD4;
    }
L_014CCE: ;
    ITR(0x14CCEU);
    { /* 014CCE 014cce move.b src=EA(dn r=2 d=0 v=0) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = (d2 & 0xFF);
        wr8(0x1086CU, t1);
        }
    }
L_014CD4: ;
    ITR(0x14CD4U);
    { /* 014CD4 014cd4 addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014CD8: ;
    ITR(0x14CD8U);
    { /* 014CD8 014cd8 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014CDC: ;
    ITR(0x14CDCU);
    { /* 014CDC 014cdc jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14CE2U);
    }
L_014CE2: ;
    ITR(0x14CE2U);
    { /* 014CE2 014ce2 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014CE6: ;
    ITR(0x14CE6U);
    { /* 014CE6 014ce6 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_014CEA: ;
    ITR(0x14CEAU);
    { /* 014CEA 014cea move.w src=EA(pcd r=0 d=0 v=10a74) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x10A74U);
        SETW(d2, t1);
        }
    }
L_014CEE: ;
    ITR(0x14CEEU);
    { /* 014CEE 014cee addi.w src=EA(imm r=0 d=0 v=9c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x9CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_014CF2: ;
    ITR(0x14CF2U);
    { /* 014CF2 014cf2 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_014CF6: ;
    ITR(0x14CF6U);
    { /* 014CF6 014cf6 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x14CFCU);
    }
L_014CFC: ;
    ITR(0x14CFCU);
    { /* 014CFC 014cfc movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_014D00: ;
    ITR(0x14D00U);
    { /* 014D00 014d00 move.b src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=1086c) */
        { uint32_t t1 = 0x1U;
        wr8(0x1086CU, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_014D08: ;
    ITR(0x14D08U);
    { /* 014D08 014d08 rts src=None dst=None */
        RTS();
    }
}

void g_015E80(void)
{
    FN_ENTER(0x15E80U);
L_015E80: ;
    ITR(0x15E80U);
    { /* 015E80 015e80 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015E82: ;
    ITR(0x15E82U);
    { /* 015E82 015e82 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_015E84: ;
    ITR(0x15E84U);
    { /* 015E84 015e84 move.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        SETW(d1, t1);
        }
    }
L_015E88: ;
    ITR(0x15E88U);
    { /* 015E88 015e88 move.w src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015E8C: ;
    ITR(0x15E8CU);
    { /* 015E8C 015e8c jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x15E92U);
    }
L_015E92: ;
    ITR(0x15E92U);
    { /* 015E92 015e92 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_015E94: ;
    ITR(0x15E94U);
    { /* 015E94 015e94 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_015E96: ;
    ITR(0x15E96U);
    { /* 015E96 015e96 subi.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x18U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_015E9A: ;
    ITR(0x15E9AU);
    { /* 015E9A 015e9a subq.w src=EA(imm r=0 d=0 v=4) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_015E9C: ;
    ITR(0x15E9CU);
    { /* 015E9C 015e9c bra src=None dst=None cc=0 */
        goto L_015F12;
    }
L_015F12: ;
    ITR(0x15F12U);
    { /* 015F12 015f12 move.w src=EA(d16 r=1 d=8 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x8U));
        SETW(d6, t1);
        }
    }
L_015F16: ;
    ITR(0x15F16U);
    { /* 015F16 015f16 sub.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015F1A: ;
    ITR(0x15F1AU);
    { /* 015F1A 015f1a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_015F1C: ;
    ITR(0x15F1CU);
    { /* 015F1C 015f1c move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F1E: ;
    ITR(0x15F1EU);
    { /* 015F1E 015f1e move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F20: ;
    ITR(0x15F20U);
    { /* 015F20 015f20 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F22: ;
    ITR(0x15F22U);
    { /* 015F22 015f22 move.w src=EA(imm r=0 d=0 v=4) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F26: ;
    ITR(0x15F26U);
    { /* 015F26 015f26 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a1 + 0xEU), t1);
        }
    }
L_015F2C: ;
    ITR(0x15F2CU);
    { /* 015F2C 015f2c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015F2E: ;
    ITR(0x15F2EU);
    { /* 015F2E 015f2e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015F4C;
    }
L_015F30: ;
    ITR(0x15F30U);
    { /* 015F30 015f30 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_015F32: ;
    ITR(0x15F32U);
    { /* 015F32 015f32 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F34: ;
    ITR(0x15F34U);
    { /* 015F34 015f34 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F36: ;
    ITR(0x15F36U);
    { /* 015F36 015f36 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F38: ;
    ITR(0x15F38U);
    { /* 015F38 015f38 move.w src=EA(imm r=0 d=0 v=3) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F3C: ;
    ITR(0x15F3CU);
    { /* 015F3C 015f3c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015F3E: ;
    ITR(0x15F3EU);
    { /* 015F3E 015f3e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_015F4C;
    }
L_015F40: ;
    ITR(0x15F40U);
    { /* 015F40 015f40 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_015F42: ;
    ITR(0x15F42U);
    { /* 015F42 015f42 move.w src=EA(dn r=4 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F44: ;
    ITR(0x15F44U);
    { /* 015F44 015f44 move.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F46: ;
    ITR(0x15F46U);
    { /* 015F46 015f46 move.w src=EA(dn r=5 d=0 v=0) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        }
    }
L_015F48: ;
    ITR(0x15F48U);
    { /* 015F48 015f48 move.w src=EA(imm r=0 d=0 v=5) dst=EA(post r=6 d=0 v=0) */
        { uint32_t t1 = 0x5U;
        uint32_t t2 = a6; a6 += 2;
        wr16(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_015F4C: ;
    ITR(0x15F4CU);
    { /* 015F4C 015f4c rts src=None dst=None */
        RTS();
    }
}

void g_016254(void)
{
    FN_ENTER(0x16254U);
    goto L_016254;
L_01624A: ;
    ITR(0x1624AU);
    { /* 01624A 01624a addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x6U;
    }
L_01624C: ;
    ITR(0x1624CU);
    { /* 01624C 01624c dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) goto L_016286;
        }
    }
L_016250: ;
    ITR(0x16250U);
    { /* 016250 016250 bra src=None dst=None cc=0 */
        goto L_016334;
    }
L_016254: ;
    ITR(0x16254U);
    { /* 016254 016254 tst.w src=None dst=EA(absw r=0 d=0 v=cf4) */
        { uint32_t t = rd16(0xCF4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016258: ;
    ITR(0x16258U);
    { /* 016258 016258 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01625C;
    }
L_01625A: ;
    ITR(0x1625AU);
    { /* 01625A 01625a rts src=None dst=None */
        RTS();
    }
L_01625C: ;
    ITR(0x1625CU);
    { /* 01625C 01625c addq.w src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=cfa) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = 0xCFAU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_016260: ;
    ITR(0x16260U);
    { /* 016260 016260 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=cfc) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xCFCU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_016264: ;
    ITR(0x16264U);
    { /* 016264 016264 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=cf6) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xCF6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_016268: ;
    ITR(0x16268U);
    { /* 016268 016268 cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(absw r=0 d=0 v=cf6) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = 0xCF6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01626E: ;
    ITR(0x1626EU);
    { /* 01626E 01626e bcc src=None dst=None cc=13 */
        if (COND_13) goto L_016274;
    }
L_016270: ;
    ITR(0x16270U);
    { /* 016270 016270 clr.w src=None dst=EA(absw r=0 d=0 v=cf6) */
        wr16(0xCF6U, 0);
    }
L_016274: ;
    ITR(0x16274U);
    { /* 016274 016274 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=cf8) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xCF8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016278: ;
    ITR(0x16278U);
    { /* 016278 016278 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(absw r=0 d=0 v=cf8) */
        { uint32_t t1 = 0x7U;
        uint32_t t4 = 0xCF8U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01627E: ;
    ITR(0x1627EU);
    { /* 01627E 01627e lea.l src=EA(absw r=0 d=0 v=b14) dst=EA(an r=0 d=0 v=0) */
        a0 = 0xB14U;
    }
L_016282: ;
    ITR(0x16282U);
    { /* 016282 016282 moveq.l src=EA(imm r=0 d=0 v=4f) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x4FU;
    }
L_016284: ;
    ITR(0x16284U);
    { /* 016284 016284 clr.w src=None dst=EA(dn r=6 d=0 v=0) */
        SETW(d6, 0);
    }
L_016286: ;
    ITR(0x16286U);
    { /* 016286 016286 tst.w src=None dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t = rd16(a0);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016288: ;
    ITR(0x16288U);
    { /* 016288 016288 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x1624AU); goto L_01624A; }
    }
L_01628A: ;
    ITR(0x1628AU);
    { /* 01628A 01628a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01628C: ;
    ITR(0x1628CU);
    { /* 01628C 01628c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01628E: ;
    ITR(0x1628EU);
    { /* 01628E 01628e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_016290: ;
    ITR(0x16290U);
    { /* 016290 016290 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d4, t1);
        }
    }
L_016292: ;
    ITR(0x16292U);
    { /* 016292 016292 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d5, t1);
        }
    }
L_016294: ;
    ITR(0x16294U);
    { /* 016294 016294 ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_016296: ;
    ITR(0x16296U);
    { /* 016296 016296 ext.w src=None dst=EA(dn r=5 d=0 v=0) */
        SETW(d5, SX8(d5));
    }
L_016298: ;
    ITR(0x16298U);
    { /* 016298 016298 add.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01629A: ;
    ITR(0x1629AU);
    { /* 01629A 01629a add.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01629C: ;
    ITR(0x1629CU);
    { /* 01629C 01629c move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=0 d=-6 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFAU), t1);
        }
    }
L_0162A0: ;
    ITR(0x162A0U);
    { /* 0162A0 0162a0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=0 d=-4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a0 + 0xFFFFFFFCU), t1);
        }
    }
L_0162A4: ;
    ITR(0x162A4U);
    { /* 0162A4 0162a4 tst.w src=None dst=EA(absw r=0 d=0 v=cf8) */
        { uint32_t t = rd16(0xCF8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0162A8: ;
    ITR(0x162A8U);
    { /* 0162A8 0162a8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0162AE;
    }
L_0162AA: ;
    ITR(0x162AAU);
    { /* 0162AA 0162aa addq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=0 d=-1 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a0 + 0xFFFFFFFFU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_0162AE: ;
    ITR(0x162AEU);
    { /* 0162AE 0162ae move.w src=EA(imm r=0 d=0 v=4d) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4DU;
        SETW(d2, t1);
        }
    }
L_0162B2: ;
    ITR(0x162B2U);
    { /* 0162B2 0162b2 add.w src=EA(absw r=0 d=0 v=cf6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0xCF6U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0162B6: ;
    ITR(0x162B6U);
    { /* 0162B6 0162b6 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0162BA: ;
    ITR(0x162BAU);
    { /* 0162BA 0162ba sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0162BE: ;
    ITR(0x162BEU);
    { /* 0162BE 0162be cmpi.w src=EA(imm r=0 d=0 v=13f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13FU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0162C2: ;
    ITR(0x162C2U);
    { /* 0162C2 0162c2 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0162D6;
    }
L_0162C4: ;
    ITR(0x162C4U);
    { /* 0162C4 0162c4 cmpi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0162C8: ;
    ITR(0x162C8U);
    { /* 0162C8 0162c8 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0162D6;
    }
L_0162CA: ;
    ITR(0x162CAU);
    { /* 0162CA 0162ca cmpi.w src=EA(imm r=0 d=0 v=fff8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0162CE: ;
    ITR(0x162CEU);
    { /* 0162CE 0162ce bcc src=None dst=None cc=13 */
        if (COND_13) goto L_0162D6;
    }
L_0162D0: ;
    ITR(0x162D0U);
    { /* 0162D0 0162d0 cmpi.w src=EA(imm r=0 d=0 v=bf) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xBFU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0162D4: ;
    ITR(0x162D4U);
    { /* 0162D4 0162d4 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_0162E4;
    }
L_0162D6: ;
    ITR(0x162D6U);
    { /* 0162D6 0162d6 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(d16 r=0 d=-6 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16((a0 + 0xFFFFFFFAU), t1);
        }
    }
L_0162DC: ;
    ITR(0x162DCU);
    { /* 0162DC 0162dc dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16286U); goto L_016286; }
        }
    }
L_0162E0: ;
    ITR(0x162E0U);
    { /* 0162E0 0162e0 bra src=None dst=None cc=0 */
        goto L_016334;
    }
L_0162E4: ;
    ITR(0x162E4U);
    { /* 0162E4 0162e4 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a1);
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_0162E8: ;
    ITR(0x162E8U);
    { /* 0162E8 0162e8 lea.l src=EA(pcd r=0 d=0 v=16248) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x16248U;
    }
L_0162EC: ;
    ITR(0x162ECU);
    { /* 0162EC 0162ec bsr src=None dst=None cc=1 */
        CALL(g_016F94, 0x162F0U);
    }
L_0162F0: ;
    ITR(0x162F0U);
    { /* 0162F0 0162f0 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x162F6U);
    }
L_0162F6: ;
    ITR(0x162F6U);
    { /* 0162F6 0162f6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a1 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0162FA: ;
    ITR(0x162FAU);
    { /* 0162FA 0162fa tst.w src=None dst=EA(absw r=0 d=0 v=cfc) */
        { uint32_t t = rd16(0xCFCU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0162FE: ;
    ITR(0x162FEU);
    { /* 0162FE 0162fe bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016330;
    }
L_016300: ;
    ITR(0x16300U);
    { /* 016300 016300 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016302: ;
    ITR(0x16302U);
    { /* 016302 016302 jsr src=EA(absw r=0 d=0 v=631e) dst=None */
        CALL(g_00631E, 0x16306U);
    }
L_016306: ;
    ITR(0x16306U);
    { /* 016306 016306 move.w src=EA(imm r=0 d=0 v=be) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xBEU;
        SETW(d3, t1);
        }
    }
L_01630A: ;
    ITR(0x1630AU);
    { /* 01630A 01630a sub.w src=EA(absw r=0 d=0 v=cfa) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0xCFAU);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01630E: ;
    ITR(0x1630EU);
    { /* 01630E 01630e asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_016310: ;
    ITR(0x16310U);
    { /* 016310 016310 cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016312: ;
    ITR(0x16312U);
    { /* 016312 016312 bcc src=None dst=None cc=2 */
        if (COND_2) goto L_016330;
    }
L_016314: ;
    ITR(0x16314U);
    { /* 016314 016314 move.w src=EA(imm r=0 d=0 v=fff6) dst=EA(absw r=0 d=0 v=cfc) */
        { uint32_t t1 = 0xFFF6U;
        wr16(0xCFCU, t1);
        }
    }
L_01631A: ;
    ITR(0x1631AU);
    { /* 01631A 01631a move.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01631C: ;
    ITR(0x1631CU);
    { /* 01631C 01631c movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_016320: ;
    ITR(0x16320U);
    { /* 016320 016320 move.w src=EA(d16 r=0 d=-6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0xFFFFFFFAU));
        SETW(d0, t1);
        }
    }
L_016324: ;
    ITR(0x16324U);
    { /* 016324 016324 move.w src=EA(d16 r=0 d=-4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0xFFFFFFFCU));
        SETW(d1, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016328: ;
    ITR(0x16328U);
    { /* 016328 016328 bsr src=None dst=None cc=1 */
        CALL(g_0161E4, 0x1632CU);
    }
    { g_01632C(); return; }
L_016330: ;
    ITR(0x16330U);
    { /* 016330 016330 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16286U); goto L_016286; }
        }
    }
L_016334: ;
    ITR(0x16334U);
    { /* 016334 016334 tst.w src=None dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t = (d6 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016336: ;
    ITR(0x16336U);
    { /* 016336 016336 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01633A;
    }
L_016338: ;
    ITR(0x16338U);
    { /* 016338 016338 rts src=None dst=None */
        RTS();
    }
L_01633A: ;
    ITR(0x1633AU);
    { /* 01633A 01633a clr.w src=None dst=EA(absw r=0 d=0 v=cf4) */
        wr16(0xCF4U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01633E: ;
    ITR(0x1633EU);
    { /* 01633E 01633e rts src=None dst=None */
        RTS();
    }
}

void g_016D80(void)
{
    FN_ENTER(0x16D80U);
    goto L_016D80;
L_016CCE: ;
    ITR(0x16CCEU);
    { /* 016CCE 016cce tst.w src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd16(a6);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016CD0: ;
    ITR(0x16CD0U);
    { /* 016CD0 016cd0 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016DFC;
    }
L_016CD4: ;
    ITR(0x16CD4U);
    { /* 016CD4 016cd4 move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d0, t1);
        }
    }
L_016CD8: ;
    ITR(0x16CD8U);
    { /* 016CD8 016cd8 move.w src=EA(d16 r=6 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x4U));
        SETW(d1, t1);
        }
    }
L_016CDC: ;
    ITR(0x16CDCU);
    { /* 016CDC 016cdc move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=372) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x372U, t1);
        }
    }
L_016CE0: ;
    ITR(0x16CE0U);
    { /* 016CE0 016ce0 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=374) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x374U, t1);
        }
    }
L_016CE4: ;
    ITR(0x16CE4U);
    { /* 016CE4 016ce4 move.w src=EA(d16 r=6 d=6 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x6U));
        SETW(d2, t1);
        }
    }
L_016CE8: ;
    ITR(0x16CE8U);
    { /* 016CE8 016ce8 asl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d2 & 0xFFFF), 2, 16);
        SETW(d2, t1);
        }
    }
L_016CEA: ;
    ITR(0x16CEAU);
    { /* 016CEA 016cea lea.l src=EA(absl r=0 d=0 v=17138) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x17138U;
    }
L_016CF0: ;
    ITR(0x16CF0U);
    { /* 016CF0 016cf0 adda.w src=EA(dn r=2 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d2 & 0xFFFF));
    }
L_016CF2: ;
    ITR(0x16CF2U);
    { /* 016CF2 016cf2 add.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a0; a0 += 2;
        { uint32_t t1 = rd16(t4);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016CF4: ;
    ITR(0x16CF4U);
    { /* 016CF4 016cf4 add.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016CF6: ;
    ITR(0x16CF6U);
    { /* 016CF6 016cf6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_016CFA: ;
    ITR(0x16CFAU);
    { /* 016CFA 016cfa move.w src=EA(dn r=1 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16((a6 + 0x4U), t1);
        }
    }
L_016CFE: ;
    ITR(0x16CFEU);
    { /* 016CFE 016cfe sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016D02: ;
    ITR(0x16D02U);
    { /* 016D02 016d02 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016D06: ;
    ITR(0x16D06U);
    { /* 016D06 016d06 cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016D0A: ;
    ITR(0x16D0AU);
    { /* 016D0A 016d0a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016E26;
    }
L_016D0E: ;
    ITR(0x16D0EU);
    { /* 016D0E 016d0e cmpi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016D12: ;
    ITR(0x16D12U);
    { /* 016D12 016d12 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016E26;
    }
L_016D16: ;
    ITR(0x16D16U);
    { /* 016D16 016d16 cmpi.w src=EA(imm r=0 d=0 v=140) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x140U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016D1A: ;
    ITR(0x16D1AU);
    { /* 016D1A 016d1a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016E26;
    }
L_016D1E: ;
    ITR(0x16D1EU);
    { /* 016D1E 016d1e cmpi.w src=EA(imm r=0 d=0 v=c0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xC0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016D22: ;
    ITR(0x16D22U);
    { /* 016D22 016d22 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_016E26;
    }
L_016D26: ;
    ITR(0x16D26U);
    { /* 016D26 016d26 tst.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t = rd16((a1 + 0xEU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016D2A: ;
    ITR(0x16D2AU);
    { /* 016D2A 016d2a bcc src=None dst=None cc=10 */
        if (COND_10) goto L_016D3C;
    }
L_016D2C: ;
    ITR(0x16D2CU);
    { /* 016D2C 016d2c tst.w src=None dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t = rd16((a1 + 0x1EU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016D30: ;
    ITR(0x16D30U);
    { /* 016D30 016d30 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_016D3C;
    }
L_016D32: ;
    ITR(0x16D32U);
    { /* 016D32 016d32 move.w src=EA(d16 r=1 d=30 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x1EU));
        SETW(d2, t1);
        }
    }
L_016D36: ;
    ITR(0x16D36U);
    { /* 016D36 016d36 add.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016D3A: ;
    ITR(0x16D3AU);
    { /* 016D3A 016d3a bra src=None dst=None cc=0 */
        goto L_016D44;
    }
L_016D3C: ;
    ITR(0x16D3CU);
    { /* 016D3C 016d3c move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d2, t1);
        }
    }
L_016D40: ;
    ITR(0x16D40U);
    { /* 016D40 016d40 add.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_016D44: ;
    ITR(0x16D44U);
    { /* 016D44 016d44 move.w src=EA(dn r=7 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_016D46: ;
    ITR(0x16D46U);
    { /* 016D46 016d46 move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_016D48: ;
    ITR(0x16D48U);
    { /* 016D48 016d48 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_016D4A: ;
    ITR(0x16D4AU);
    { /* 016D4A 016d4a move.w src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x2U));
        SETW(d3, t1);
        }
    }
L_016D4E: ;
    ITR(0x16D4EU);
    { /* 016D4E 016d4e asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 2, 16);
        SETW(d3, t1);
        }
    }
L_016D50: ;
    ITR(0x16D50U);
    { /* 016D50 016d50 lea.l src=EA(absl r=0 d=0 v=16e2a) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x16E2AU;
    }
L_016D56: ;
    ITR(0x16D56U);
    { /* 016D56 016d56 movea.l src=EA(idx r=2 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = rd32((a2 + 0x0U + ((uint32_t)(int32_t)(int16_t)d3)));
    }
L_016D5A: ;
    ITR(0x16D5AU);
    { /* 016D5A 016d5a jmp src=EA(ind r=2 d=0 v=0) dst=None */
        { call_dynamic(a2); return; }
    }
L_016D80: ;
    ITR(0x16D80U);
    { /* 016D80 016d80 tst.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t = rd16((a1 + 0xEU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016D84: ;
    ITR(0x16D84U);
    { /* 016D84 016d84 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016DB6;
    }
L_016D86: ;
    ITR(0x16D86U);
    { /* 016D86 016d86 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016D8A: ;
    ITR(0x16D8AU);
    { /* 016D8A 016d8a bsr src=None dst=None cc=1 */
        CALL(g_016FF2, 0x16D8EU);
    }
L_016D8E: ;
    ITR(0x16D8EU);
    { /* 016D8E 016d8e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016D92: ;
    ITR(0x16D92U);
    { /* 016D92 016d92 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_016D96: ;
    ITR(0x16D96U);
    { /* 016D96 016d96 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016D98: ;
    ITR(0x16D98U);
    { /* 016D98 016d98 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x16D9EU);
    }
L_016D9E: ;
    ITR(0x16D9EU);
    { /* 016D9E 016d9e movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_016DA2: ;
    ITR(0x16DA2U);
    { /* 016DA2 016da2 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016DA6: ;
    ITR(0x16DA6U);
    { /* 016DA6 016da6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016DA8: ;
    ITR(0x16DA8U);
    { /* 016DA8 016da8 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x16DAEU);
    }
L_016DAE: ;
    ITR(0x16DAEU);
    { /* 016DAE 016dae movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016DB0: ;
    ITR(0x16DB0U);
    { /* 016DB0 016db0 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_016DB2: ;
    ITR(0x16DB2U);
    { /* 016DB2 016db2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_016DB4: ;
    ITR(0x16DB4U);
    { /* 016DB4 016db4 bra src=None dst=None cc=0 */
        goto L_016DFC;
    }
L_016DB6: ;
    ITR(0x16DB6U);
    { /* 016DB6 016db6 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016DBA: ;
    ITR(0x16DBAU);
    { /* 016DBA 016dba bsr src=None dst=None cc=1 */
        CALL(g_016FF2, 0x16DBEU);
    }
L_016DBE: ;
    ITR(0x16DBEU);
    { /* 016DBE 016dbe addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016DC2: ;
    ITR(0x16DC2U);
    { /* 016DC2 016dc2 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_016DC6: ;
    ITR(0x16DC6U);
    { /* 016DC6 016dc6 jsr src=EA(absl r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x16DCCU);
    }
L_016DCC: ;
    ITR(0x16DCCU);
    { /* 016DCC 016dcc movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_016DD0: ;
    ITR(0x16DD0U);
    { /* 016DD0 016dd0 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_016DD4: ;
    ITR(0x16DD4U);
    { /* 016DD4 016dd4 addq.w src=EA(imm r=0 d=0 v=2) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_016DD6: ;
    ITR(0x16DD6U);
    { /* 016DD6 016dd6 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016DD8: ;
    ITR(0x16DD8U);
    { /* 016DD8 016dd8 jsr src=EA(absl r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x16DDEU);
    }
L_016DDE: ;
    ITR(0x16DDEU);
    { /* 016DDE 016dde movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_016DE0: ;
    ITR(0x16DE0U);
    { /* 016DE0 016de0 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_016DE2: ;
    ITR(0x16DE2U);
    { /* 016DE2 016de2 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=7 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d7, t1);
        }
    }
L_016DE4: ;
    ITR(0x16DE4U);
    { /* 016DE4 016de4 bra src=None dst=None cc=0 */
        goto L_016DFC;
    }
L_016DFC: ;
    ITR(0x16DFCU);
    { /* 016DFC 016dfc addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x8U;
    }
L_016DFE: ;
    ITR(0x16DFEU);
    { /* 016DFE 016dfe dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x16CCEU); goto L_016CCE; }
        }
    }
L_016E02: ;
    ITR(0x16E02U);
    { /* 016E02 016e02 move.w src=EA(d16 r=1 d=4 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x4U));
        SETW(d7, t1);
        }
    }
L_016E06: ;
    ITR(0x16E06U);
    { /* 016E06 016e06 tst.w src=None dst=EA(d16 r=1 d=14 v=0) */
        { uint32_t t = rd16((a1 + 0xEU));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_016E0A: ;
    ITR(0x16E0AU);
    { /* 016E0A 016e0a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_016E1C;
    }
L_016E0C: ;
    ITR(0x16E0CU);
    { /* 016E0C 016e0c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016E0E: ;
    ITR(0x16E0EU);
    { /* 016E0E 016e0e cmp.w src=EA(d16 r=1 d=28 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x1CU));
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_016E12: ;
    ITR(0x16E12U);
    { /* 016E12 016e12 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_016E16;
    }
L_016E14: ;
    ITR(0x16E14U);
    { /* 016E14 016e14 clr.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, 0);
    }
L_016E16: ;
    ITR(0x16E16U);
    { /* 016E16 016e16 move.w src=EA(dn r=7 d=0 v=0) dst=EA(d16 r=1 d=4 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16((a1 + 0x4U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_016E1A: ;
    ITR(0x16E1AU);
    { /* 016E1A 016e1a rts src=None dst=None */
        RTS();
    }
L_016E1C: ;
    ITR(0x16E1CU);
    { /* 016E1C 016e1c subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_016E1E: ;
    ITR(0x16E1EU);
    { /* 016E1E 016e1e bcc src=None dst=None cc=10 */
        if (COND_10) { BUDGET_CHECK(0x16E16U); goto L_016E16; }
    }
L_016E20: ;
    ITR(0x16E20U);
    { /* 016E20 016e20 move.w src=EA(d16 r=1 d=28 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x1CU));
        SETW(d7, t1);
        }
    }
L_016E24: ;
    ITR(0x16E24U);
    { /* 016E24 016e24 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x16E16U); goto L_016E16; }
    }
L_016E26: ;
    ITR(0x16E26U);
    { /* 016E26 016e26 clr.w src=None dst=EA(ind r=6 d=0 v=0) */
        wr16(a6, 0);
    }
L_016E28: ;
    ITR(0x16E28U);
    { /* 016E28 016e28 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x16DFCU); goto L_016DFC; }
    }
}

void g_017278(void)
{
    FN_ENTER(0x17278U);
L_017278: ;
    ITR(0x17278U);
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
    ITR(0x1727CU);
    { /* 01727C 01727c tst.w src=None dst=EA(absw r=0 d=0 v=39e) */
        { uint32_t t = rd16(0x39EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017280: ;
    ITR(0x17280U);
    { /* 017280 017280 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_017286;
    }
L_017282: ;
    ITR(0x17282U);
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
    ITR(0x17286U);
    { /* 017286 017286 tst.w src=None dst=EA(absw r=0 d=0 v=472) */
        { uint32_t t = rd16(0x472U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01728A: ;
    ITR(0x1728AU);
    { /* 01728A 01728a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0172C8;
    }
L_01728C: ;
    ITR(0x1728CU);
    { /* 01728C 01728c tst.w src=None dst=EA(absw r=0 d=0 v=508) */
        { uint32_t t = rd16(0x508U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017290: ;
    ITR(0x17290U);
    { /* 017290 017290 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0172CA;
    }
L_017294: ;
    ITR(0x17294U);
    { /* 017294 017294 tst.w src=None dst=EA(absw r=0 d=0 v=414) */
        { uint32_t t = rd16(0x414U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017298: ;
    ITR(0x17298U);
    { /* 017298 017298 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0172C4;
    }
L_01729A: ;
    ITR(0x1729AU);
    { /* 01729A 01729a tst.w src=None dst=EA(absw r=0 d=0 v=dd4) */
        { uint32_t t = rd16(0xDD4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01729E: ;
    ITR(0x1729EU);
    { /* 01729E 01729e bcc src=None dst=None cc=11 */
        if (COND_11) goto L_0172C4;
    }
L_0172A0: ;
    ITR(0x172A0U);
    { /* 0172A0 0172a0 tst.w src=None dst=EA(absw r=0 d=0 v=3ea) */
        { uint32_t t = rd16(0x3EAU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0172A4: ;
    ITR(0x172A4U);
    { /* 0172A4 0172a4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0172C4;
    }
L_0172A6: ;
    ITR(0x172A6U);
    { /* 0172A6 0172a6 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=3e2) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x3E2U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0172AC: ;
    ITR(0x172ACU);
    { /* 0172AC 0172ac bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0172BA;
    }
L_0172AE: ;
    ITR(0x172AEU);
    { /* 0172AE 0172ae movea.l src=EA(absw r=0 d=0 v=f54) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF54U);
    }
L_0172B2: ;
    ITR(0x172B2U);
    { /* 0172B2 0172b2 bsr src=None dst=None cc=1 */
        CALL(g_017694, 0x172B6U);
    }
L_0172B6: ;
    ITR(0x172B6U);
    { /* 0172B6 0172b6 bsr src=None dst=None cc=1 */
        CALL(g_0172D0, 0x172BAU);
    }
L_0172BA: ;
    ITR(0x172BAU);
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
    ITR(0x172BEU);
    { /* 0172BE 0172be bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0172C4;
    }
L_0172C0: ;
    ITR(0x172C0U);
    { /* 0172C0 0172c0 clr.w src=None dst=EA(absw r=0 d=0 v=3e2) */
        wr16(0x3E2U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0172C4: ;
    ITR(0x172C4U);
    { /* 0172C4 0172c4 bsr src=None dst=None cc=1 */
        CALL(g_0173A0, 0x172C8U);
    }
L_0172C8: ;
    ITR(0x172C8U);
    { /* 0172C8 0172c8 rts src=None dst=None */
        RTS();
    }
L_0172CA: ;
    ITR(0x172CAU);
    { /* 0172CA 0172ca jsr src=EA(pcd r=0 d=0 v=143ec) dst=None */
        CALL(g_0143EC, 0x172CEU);
    }
L_0172CE: ;
    ITR(0x172CEU);
    { /* 0172CE 0172ce bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x172C8U); goto L_0172C8; }
    }
}

void g_0174F6(void)
{
    FN_ENTER(0x174F6U);
    goto L_0174F6;
L_0174AA: ;
    ITR(0x174AAU);
    { /* 0174AA 0174aa moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x1U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_0174AC: ;
    ITR(0x174ACU);
    { /* 0174AC 0174ac rts src=None dst=None */
        RTS();
    }
L_0174F6: ;
    ITR(0x174F6U);
    { /* 0174F6 0174f6 tst.w src=None dst=EA(absw r=0 d=0 v=dd4) */
        { uint32_t t = rd16(0xDD4U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0174FA: ;
    ITR(0x174FAU);
    { /* 0174FA 0174fa bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x174AAU); goto L_0174AA; }
    }
L_0174FC: ;
    ITR(0x174FCU);
    { /* 0174FC 0174fc bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01761C;
    }
L_017500: ;
    ITR(0x17500U);
    { /* 017500 017500 tst.w src=None dst=EA(absw r=0 d=0 v=10b8) */
        { uint32_t t = rd16(0x10B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017504: ;
    ITR(0x17504U);
    { /* 017504 017504 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x174AAU); goto L_0174AA; }
    }
L_017506: ;
    ITR(0x17506U);
    { /* 017506 017506 lea.l src=EA(absw r=0 d=0 v=536c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x536CU;
    }
L_01750A: ;
    ITR(0x1750AU);
    { /* 01750A 01750a moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x3U;
    }
L_01750C: ;
    ITR(0x1750CU);
    { /* 01750C 01750c moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x10U;
    }
L_01750E: ;
    ITR(0x1750EU);
    { /* 01750E 01750e move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d0, t1);
        }
    }
L_017510: ;
    ITR(0x17510U);
    { /* 017510 017510 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_017512: ;
    ITR(0x17512U);
    { /* 017512 017512 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_017514: ;
    ITR(0x17514U);
    { /* 017514 017514 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017518: ;
    ITR(0x17518U);
    { /* 017518 017518 andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01751C: ;
    ITR(0x1751CU);
    { /* 01751C 01751c andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_017520: ;
    ITR(0x17520U);
    { /* 017520 017520 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017522: ;
    ITR(0x17522U);
    { /* 017522 017522 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017526;
    }
L_017524: ;
    ITR(0x17524U);
    { /* 017524 017524 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_017526: ;
    ITR(0x17526U);
    { /* 017526 017526 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01752A: ;
    ITR(0x1752AU);
    { /* 01752A 01752a cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01752C: ;
    ITR(0x1752CU);
    { /* 01752C 01752c bcc src=None dst=None cc=12 */
        if (COND_12) goto L_017530;
    }
L_01752E: ;
    ITR(0x1752EU);
    { /* 01752E 01752e move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_017530: ;
    ITR(0x17530U);
    { /* 017530 017530 subi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017534: ;
    ITR(0x17534U);
    { /* 017534 017534 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_017538;
    }
L_017536: ;
    ITR(0x17536U);
    { /* 017536 017536 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_017538: ;
    ITR(0x17538U);
    { /* 017538 017538 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01753A: ;
    ITR(0x1753AU);
    { /* 01753A 01753a or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01753C: ;
    ITR(0x1753CU);
    { /* 01753C 01753c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_01753E: ;
    ITR(0x1753EU);
    { /* 01753E 01753e addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017542: ;
    ITR(0x17542U);
    { /* 017542 017542 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1750EU); goto L_01750E; }
        }
    }
L_017546: ;
    ITR(0x17546U);
    { /* 017546 017546 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=dd6) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xDD6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01754A: ;
    ITR(0x1754AU);
    { /* 01754A 01754a bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01754E;
    }
L_01754C: ;
    ITR(0x1754CU);
    { /* 01754C 01754c rts src=None dst=None */
        RTS();
    }
L_01754E: ;
    ITR(0x1754EU);
    { /* 01754E 01754e clr.w src=None dst=EA(absw r=0 d=0 v=dd4) */
        wr16(0xDD4U, 0);
    }
L_017552: ;
    ITR(0x17552U);
    { /* 017552 017552 clr.w src=None dst=EA(absw r=0 d=0 v=472) */
        wr16(0x472U, 0);
    }
L_017556: ;
    ITR(0x17556U);
    { /* 017556 017556 clr.w src=None dst=EA(absw r=0 d=0 v=de2) */
        wr16(0xDE2U, 0);
    }
L_01755A: ;
    ITR(0x1755AU);
    { /* 01755A 01755a movea.l src=EA(absw r=0 d=0 v=f54) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xF54U);
    }
L_01755E: ;
    ITR(0x1755EU);
    { /* 01755E 01755e move.w src=EA(imm r=0 d=0 v=13f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13FU;
        SETW(d0, t1);
        }
    }
L_017562: ;
    ITR(0x17562U);
    { /* 017562 017562 moveq.l src=EA(imm r=0 d=0 v=4f) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x4FU;
    }
L_017564: ;
    ITR(0x17564U);
    { /* 017564 017564 clr.l src=None dst=EA(post r=0 d=0 v=0) */
        uint32_t t1 = a0; a0 += 4;
        wr32(t1, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_017566: ;
    ITR(0x17566U);
    { /* 017566 017566 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x17564U); goto L_017564; }
        }
    }
L_01756A: ;
    ITR(0x1756AU);
    { /* 01756A 01756a bsr src=None dst=None cc=1 */
        CALL(g_0173A0, 0x1756EU);
    }
L_01756E: ;
    ITR(0x1756EU);
    { /* 01756E 01756e move.l src=EA(absw r=0 d=0 v=dd0) dst=EA(absw r=0 d=0 v=dd8) */
        { uint32_t t1 = rd32(0xDD0U);
        wr32(0xDD8U, t1);
        }
    }
L_017574: ;
    ITR(0x17574U);
    { /* 017574 017574 clr.l src=None dst=EA(absw r=0 d=0 v=dd0) */
        wr32(0xDD0U, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_017578(); return; }
L_01761A: ;
    ITR(0x1761AU);
    { /* 01761A 01761a rts src=None dst=None */
        RTS();
    }
L_01761C: ;
    ITR(0x1761CU);
    { /* 01761C 01761c tst.w src=None dst=EA(absw r=0 d=0 v=10b8) */
        { uint32_t t = rd16(0x10B8U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_017620: ;
    ITR(0x17620U);
    { /* 017620 017620 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x1761AU); goto L_01761A; }
    }
L_017622: ;
    ITR(0x17622U);
    { /* 017622 017622 lea.l src=EA(absw r=0 d=0 v=536c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x536CU;
    }
L_017626: ;
    ITR(0x17626U);
    { /* 017626 017626 lea.l src=EA(absw r=0 d=0 v=537c) dst=EA(an r=2 d=0 v=0) */
        a2 = 0x537CU;
    }
L_01762A: ;
    ITR(0x1762AU);
    { /* 01762A 01762a moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x3U;
    }
L_01762C: ;
    ITR(0x1762CU);
    { /* 01762C 01762c moveq.l src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x10U;
    }
L_01762E: ;
    ITR(0x1762EU);
    { /* 01762E 01762e move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d0, t1);
        }
    }
L_017630: ;
    ITR(0x17630U);
    { /* 017630 017630 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_017632: ;
    ITR(0x17632U);
    { /* 017632 017632 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_017634: ;
    ITR(0x17634U);
    { /* 017634 017634 move.w src=EA(post r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        uint32_t t2 = a2; a2 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d4, t1);
        }
    }
L_017636: ;
    ITR(0x17636U);
    { /* 017636 017636 move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_017638: ;
    ITR(0x17638U);
    { /* 017638 017638 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01763A: ;
    ITR(0x1763AU);
    { /* 01763A 01763a andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01763E: ;
    ITR(0x1763EU);
    { /* 01763E 01763e andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017642: ;
    ITR(0x17642U);
    { /* 017642 017642 andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_017646: ;
    ITR(0x17646U);
    { /* 017646 017646 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01764A: ;
    ITR(0x1764AU);
    { /* 01764A 01764a andi.w src=EA(imm r=0 d=0 v=70) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x70U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_01764E: ;
    ITR(0x1764EU);
    { /* 01764E 01764e andi.w src=EA(imm r=0 d=0 v=700) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x700U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_017652: ;
    ITR(0x17652U);
    { /* 017652 017652 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_017654: ;
    ITR(0x17654U);
    { /* 017654 017654 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_017658;
    }
L_017656: ;
    ITR(0x17656U);
    { /* 017656 017656 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017658: ;
    ITR(0x17658U);
    { /* 017658 017658 cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01765A: ;
    ITR(0x1765AU);
    { /* 01765A 01765a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_017662;
    }
L_01765C: ;
    ITR(0x1765CU);
    { /* 01765C 01765c addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017660: ;
    ITR(0x17660U);
    { /* 017660 017660 bra src=None dst=None cc=0 */
        goto L_017668;
    }
L_017662: ;
    ITR(0x17662U);
    { /* 017662 017662 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_017668;
    }
L_017664: ;
    ITR(0x17664U);
    { /* 017664 017664 subi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_017668: ;
    ITR(0x17668U);
    { /* 017668 017668 cmp.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01766A: ;
    ITR(0x1766AU);
    { /* 01766A 01766a bcc src=None dst=None cc=12 */
        if (COND_12) goto L_017670;
    }
L_01766C: ;
    ITR(0x1766CU);
    { /* 01766C 01766c addi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_017670: ;
    ITR(0x17670U);
    { /* 017670 017670 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017672: ;
    ITR(0x17672U);
    { /* 017672 017672 or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_017674: ;
    ITR(0x17674U);
    { /* 017674 017674 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_017676: ;
    ITR(0x17676U);
    { /* 017676 017676 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01767A: ;
    ITR(0x1767AU);
    { /* 01767A 01767a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1762EU); goto L_01762E; }
        }
    }
L_01767E: ;
    ITR(0x1767EU);
    { /* 01767E 01767e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=dd6) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0xDD6U;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_017682: ;
    ITR(0x17682U);
    { /* 017682 017682 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_017686;
    }
L_017684: ;
    ITR(0x17684U);
    { /* 017684 017684 rts src=None dst=None */
        RTS();
    }
L_017686: ;
    ITR(0x17686U);
    { /* 017686 017686 clr.w src=None dst=EA(absw r=0 d=0 v=dd4) */
        wr16(0xDD4U, 0);
    }
L_01768A: ;
    ITR(0x1768AU);
    { /* 01768A 01768a move.w src=EA(imm r=0 d=0 v=32) dst=EA(absw r=0 d=0 v=3e2) */
        { uint32_t t1 = 0x32U;
        wr16(0x3E2U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_017690: ;
    ITR(0x17690U);
    { /* 017690 017690 rts src=None dst=None */
        RTS();
    }
}

void g_018380(void)
{
    FN_ENTER(0x18380U);
    goto L_018380;
L_01811E: ;
    ITR(0x1811EU);
    { /* 01811E 01811e moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x9U;
    }
L_018120: ;
    ITR(0x18120U);
    { /* 018120 018120 tst.w src=None dst=EA(absw r=0 d=0 v=312) */
        { uint32_t t = rd16(0x312U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018124: ;
    ITR(0x18124U);
    { /* 018124 018124 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01873C;
    }
L_018128: ;
    ITR(0x18128U);
    { /* 018128 018128 tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01812C: ;
    ITR(0x1812CU);
    { /* 01812C 01812c bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018132;
    }
L_01812E: ;
    ITR(0x1812EU);
    { /* 01812E 01812e bra src=None dst=None cc=0 */
        { g_018776(); return; }
    }
L_018132: ;
    ITR(0x18132U);
    { /* 018132 018132 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018134: ;
    ITR(0x18134U);
    { /* 018134 018134 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018136: ;
    ITR(0x18136U);
    { /* 018136 018136 cmp.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_018138: ;
    ITR(0x18138U);
    { /* 018138 018138 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018478;
    }
L_01813C: ;
    ITR(0x1813CU);
    { /* 01813C 01813c cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018140: ;
    ITR(0x18140U);
    { /* 018140 018140 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_0181E6;
    }
L_018144: ;
    ITR(0x18144U);
    { /* 018144 018144 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018146: ;
    ITR(0x18146U);
    { /* 018146 018146 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018148: ;
    ITR(0x18148U);
    { /* 018148 018148 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_01814A: ;
    ITR(0x1814AU);
    { /* 01814A 01814a adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_01814C: ;
    ITR(0x1814CU);
    { /* 01814C 01814c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_01814E: ;
    ITR(0x1814EU);
    { /* 01814E 01814e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018150: ;
    ITR(0x18150U);
    { /* 018150 018150 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018152: ;
    ITR(0x18152U);
    { /* 018152 018152 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018154: ;
    ITR(0x18154U);
    { /* 018154 018154 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018156: ;
    ITR(0x18156U);
    { /* 018156 018156 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0xFU;
    }
L_018158: ;
    ITR(0x18158U);
    { /* 018158 018158 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01815A: ;
    ITR(0x1815AU);
    { /* 01815A 01815a move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01815C: ;
    ITR(0x1815CU);
    { /* 01815C 01815c or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_01815E: ;
    ITR(0x1815EU);
    { /* 01815E 01815e or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018160: ;
    ITR(0x18160U);
    { /* 018160 018160 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018162: ;
    ITR(0x18162U);
    { /* 018162 018162 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018164: ;
    ITR(0x18164U);
    { /* 018164 018164 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018166: ;
    ITR(0x18166U);
    { /* 018166 018166 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018168: ;
    ITR(0x18168U);
    { /* 018168 018168 lea.l src=EA(d16 r=2 d=136 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x88U);
    }
L_01816C: ;
    ITR(0x1816CU);
    { /* 01816C 01816c dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18158U); goto L_018158; }
        }
    }
L_018170: ;
    ITR(0x18170U);
    { /* 018170 018170 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018172: ;
    ITR(0x18172U);
    { /* 018172 018172 lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018176: ;
    ITR(0x18176U);
    { /* 018176 018176 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01817A: ;
    ITR(0x1817AU);
    { /* 01817A 01817a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01819A;
    }
L_01817C: ;
    ITR(0x1817CU);
    { /* 01817C 01817c tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018180: ;
    ITR(0x18180U);
    { /* 018180 018180 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01819A;
    }
L_018182: ;
    ITR(0x18182U);
    { /* 018182 018182 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t1 = 0x1U;
        wr16(0x310U, t1);
        }
    }
L_018188: ;
    ITR(0x18188U);
    { /* 018188 018188 tst.w src=None dst=EA(absw r=0 d=0 v=312) */
        { uint32_t t = rd16(0x312U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01818C: ;
    ITR(0x1818CU);
    { /* 01818C 01818c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01819A;
    }
L_01818E: ;
    ITR(0x1818EU);
    { /* 01818E 01818e bsr src=None dst=None cc=1 */
        CALL(g_01887E, 0x18192U);
    }
L_018192: ;
    ITR(0x18192U);
    { /* 018192 018192 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_018194: ;
    ITR(0x18194U);
    { /* 018194 018194 lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018198: ;
    ITR(0x18198U);
    { /* 018198 018198 bra src=None dst=None cc=0 */
        goto L_0181A8;
    }
L_01819A: ;
    ITR(0x1819AU);
    { /* 01819A 01819a dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18132U); goto L_018132; }
        }
    }
L_01819E: ;
    ITR(0x1819EU);
    { /* 01819E 01819e tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0181A2: ;
    ITR(0x181A2U);
    { /* 0181A2 0181a2 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0181A8;
    }
L_0181A4: ;
    ITR(0x181A4U);
    { /* 0181A4 0181a4 bsr src=None dst=None cc=1 */
        CALL(g_01887E, 0x181A8U);
    }
L_0181A8: ;
    ITR(0x181A8U);
    { /* 0181A8 0181a8 lea.l src=EA(d16 r=2 d=2400 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x960U);
    }
L_0181AC: ;
    ITR(0x181ACU);
    { /* 0181AC 0181ac lea.l src=EA(d16 r=0 d=118 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x76U);
    }
L_0181B0: ;
    ITR(0x181B0U);
    { /* 0181B0 0181b0 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0181B4: ;
    ITR(0x181B4U);
    { /* 0181B4 0181b4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0181BC;
    }
L_0181B6: ;
    ITR(0x181B6U);
    { /* 0181B6 0181b6 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1811EU); goto L_01811E; }
        }
    }
L_0181BA: ;
    ITR(0x181BAU);
    { /* 0181BA 0181ba rts src=None dst=None */
        RTS();
    }
L_0181BC: ;
    ITR(0x181BCU);
    { /* 0181BC 0181bc tst.w src=None dst=EA(absw r=0 d=0 v=32a) */
        { uint32_t t = rd16(0x32AU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0181C0: ;
    ITR(0x181C0U);
    { /* 0181C0 0181c0 bcc src=None dst=None cc=11 */
        if (COND_11) { BUDGET_CHECK(0x181B6U); goto L_0181B6; }
    }
L_0181C2: ;
    ITR(0x181C2U);
    { /* 0181C2 0181c2 bra src=None dst=None cc=0 */
        { g_0189BC(); return; }
    }
L_0181E6: ;
    ITR(0x181E6U);
    { /* 0181E6 0181e6 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_0181E8: ;
    ITR(0x181E8U);
    { /* 0181E8 0181e8 move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d2, t1);
        }
    }
L_0181EC: ;
    ITR(0x181ECU);
    { /* 0181EC 0181ec cmp.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_0181EE: ;
    ITR(0x181EEU);
    { /* 0181EE 0181ee bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x18144U); goto L_018144; }
    }
L_0181F2: ;
    ITR(0x181F2U);
    { /* 0181F2 0181f2 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_0181F4: ;
    ITR(0x181F4U);
    { /* 0181F4 0181f4 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_0181F6: ;
    ITR(0x181F6U);
    { /* 0181F6 0181f6 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_0181F8: ;
    ITR(0x181F8U);
    { /* 0181F8 0181f8 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a1;
    }
L_0181FA: ;
    ITR(0x181FAU);
    { /* 0181FA 0181fa adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0181FC: ;
    ITR(0x181FCU);
    { /* 0181FC 0181fc asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_0181FE: ;
    ITR(0x181FEU);
    { /* 0181FE 0181fe adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018200: ;
    ITR(0x18200U);
    { /* 018200 018200 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018202: ;
    ITR(0x18202U);
    { /* 018202 018202 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018204: ;
    ITR(0x18204U);
    { /* 018204 018204 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018206: ;
    ITR(0x18206U);
    { /* 018206 018206 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018208: ;
    ITR(0x18208U);
    { /* 018208 018208 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_01820A: ;
    ITR(0x1820AU);
    { /* 01820A 01820a ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_01820C: ;
    ITR(0x1820CU);
    { /* 01820C 01820c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_01820E: ;
    ITR(0x1820EU);
    { /* 01820E 01820e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += d0;
    }
L_018210: ;
    ITR(0x18210U);
    { /* 018210 018210 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018212: ;
    ITR(0x18212U);
    { /* 018212 018212 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += d0;
    }
L_018214: ;
    ITR(0x18214U);
    { /* 018214 018214 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018216: ;
    ITR(0x18216U);
    { /* 018216 018216 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += d0;
    }
L_018218: ;
    ITR(0x18218U);
    { /* 018218 018218 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01821C: ;
    ITR(0x1821CU);
    { /* 01821C 01821c bcc src=None dst=None cc=15 */
        if (COND_15) goto L_018228;
    }
L_01821E: ;
    ITR(0x1821EU);
    { /* 01821E 01821e move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d2, t1);
        }
    }
L_018222: ;
    ITR(0x18222U);
    { /* 018222 018222 cmp.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        uint32_t t2 = (d2 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_018224: ;
    ITR(0x18224U);
    { /* 018224 018224 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018260;
    }
L_018228: ;
    ITR(0x18228U);
    { /* 018228 018228 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01822A: ;
    ITR(0x1822AU);
    { /* 01822A 01822a move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d3, t1);
        }
    }
L_01822E: ;
    ITR(0x1822EU);
    { /* 01822E 01822e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018230: ;
    ITR(0x18230U);
    { /* 018230 018230 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018232: ;
    ITR(0x18232U);
    { /* 018232 018232 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018234: ;
    ITR(0x18234U);
    { /* 018234 018234 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018236: ;
    ITR(0x18236U);
    { /* 018236 018236 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018238: ;
    ITR(0x18238U);
    { /* 018238 018238 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01823A: ;
    ITR(0x1823AU);
    { /* 01823A 01823a move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01823C: ;
    ITR(0x1823CU);
    { /* 01823C 01823c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01823E: ;
    ITR(0x1823EU);
    { /* 01823E 01823e or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_018240: ;
    ITR(0x18240U);
    { /* 018240 018240 or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_018242: ;
    ITR(0x18242U);
    { /* 018242 018242 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018244: ;
    ITR(0x18244U);
    { /* 018244 018244 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018246: ;
    ITR(0x18246U);
    { /* 018246 018246 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018248: ;
    ITR(0x18248U);
    { /* 018248 018248 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01824A: ;
    ITR(0x1824AU);
    { /* 01824A 01824a move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01824C: ;
    ITR(0x1824CU);
    { /* 01824C 01824c move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01824E: ;
    ITR(0x1824EU);
    { /* 01824E 01824e lea.l src=EA(d16 r=2 d=120 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x78U);
    }
L_018252: ;
    ITR(0x18252U);
    { /* 018252 018252 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1822EU); goto L_01822E; }
        }
    }
L_018256: ;
    ITR(0x18256U);
    { /* 018256 018256 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018258: ;
    ITR(0x18258U);
    { /* 018258 018258 lea.l src=EA(d16 r=2 d=32 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x20U);
    }
L_01825C: ;
    ITR(0x1825CU);
    { /* 01825C 01825c bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18176U); goto L_018176; }
    }
L_018260: ;
    ITR(0x18260U);
    { /* 018260 018260 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018262: ;
    ITR(0x18262U);
    { /* 018262 018262 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018264: ;
    ITR(0x18264U);
    { /* 018264 018264 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_018266: ;
    ITR(0x18266U);
    { /* 018266 018266 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = a1;
    }
L_018268: ;
    ITR(0x18268U);
    { /* 018268 018268 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_01826A: ;
    ITR(0x1826AU);
    { /* 01826A 01826a asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_01826C: ;
    ITR(0x1826CU);
    { /* 01826C 01826c adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += d0;
    }
L_01826E: ;
    ITR(0x1826EU);
    { /* 01826E 01826e asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018270: ;
    ITR(0x18270U);
    { /* 018270 018270 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += d0;
    }
L_018272: ;
    ITR(0x18272U);
    { /* 018272 018272 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018274: ;
    ITR(0x18274U);
    { /* 018274 018274 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 += d0;
    }
L_018276: ;
    ITR(0x18276U);
    { /* 018276 018276 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01827A: ;
    ITR(0x1827AU);
    { /* 01827A 01827a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_018286;
    }
L_01827C: ;
    ITR(0x1827CU);
    { /* 01827C 01827c move.b src=EA(d16 r=0 d=1 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x1U));
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
    { g_018280(); return; }
L_018286: ;
    ITR(0x18286U);
    { /* 018286 018286 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018288: ;
    ITR(0x18288U);
    { /* 018288 018288 move.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        SETW(d3, t1);
        }
    }
L_01828C: ;
    ITR(0x1828CU);
    { /* 01828C 01828c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01828E: ;
    ITR(0x1828EU);
    { /* 01828E 01828e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018290: ;
    ITR(0x18290U);
    { /* 018290 018290 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018292: ;
    ITR(0x18292U);
    { /* 018292 018292 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018294: ;
    ITR(0x18294U);
    { /* 018294 018294 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018296: ;
    ITR(0x18296U);
    { /* 018296 018296 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018298: ;
    ITR(0x18298U);
    { /* 018298 018298 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01829A: ;
    ITR(0x1829AU);
    { /* 01829A 01829a move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01829C: ;
    ITR(0x1829CU);
    { /* 01829C 01829c or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01829E: ;
    ITR(0x1829EU);
    { /* 01829E 01829e or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0182A0: ;
    ITR(0x182A0U);
    { /* 0182A0 0182a0 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0182A2: ;
    ITR(0x182A2U);
    { /* 0182A2 0182a2 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0182A4: ;
    ITR(0x182A4U);
    { /* 0182A4 0182a4 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182A6: ;
    ITR(0x182A6U);
    { /* 0182A6 0182a6 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182A8: ;
    ITR(0x182A8U);
    { /* 0182A8 0182a8 move.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0182AA: ;
    ITR(0x182AAU);
    { /* 0182AA 0182aa move.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0182AC: ;
    ITR(0x182ACU);
    { /* 0182AC 0182ac or.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a5; a5 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0182AE: ;
    ITR(0x182AEU);
    { /* 0182AE 0182ae or.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a5; a5 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0182B0: ;
    ITR(0x182B0U);
    { /* 0182B0 0182b0 move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0182B2: ;
    ITR(0x182B2U);
    { /* 0182B2 0182b2 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0182B4: ;
    ITR(0x182B4U);
    { /* 0182B4 0182b4 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182B6: ;
    ITR(0x182B6U);
    { /* 0182B6 0182b6 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182B8: ;
    ITR(0x182B8U);
    { /* 0182B8 0182b8 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182BA: ;
    ITR(0x182BAU);
    { /* 0182BA 0182ba move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0182BC: ;
    ITR(0x182BCU);
    { /* 0182BC 0182bc lea.l src=EA(d16 r=2 d=104 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x68U);
    }
L_0182C0: ;
    ITR(0x182C0U);
    { /* 0182C0 0182c0 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1828CU); goto L_01828C; }
        }
    }
L_0182C4: ;
    ITR(0x182C4U);
    { /* 0182C4 0182c4 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_0182C6: ;
    ITR(0x182C6U);
    { /* 0182C6 0182c6 lea.l src=EA(d16 r=2 d=48 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x30U);
    }
L_0182CA: ;
    ITR(0x182CAU);
    { /* 0182CA 0182ca bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18176U); goto L_018176; }
    }
L_01837A: ;
    ITR(0x1837AU);
    { /* 01837A 01837a move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_01837C: ;
    ITR(0x1837CU);
    { /* 01837C 01837c move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01837E: ;
    ITR(0x1837EU);
    { /* 01837E 01837e or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018380: ;
    ITR(0x18380U);
    { /* 018380 018380 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018382: ;
    ITR(0x18382U);
    { /* 018382 018382 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018384: ;
    ITR(0x18384U);
    { /* 018384 018384 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018386: ;
    ITR(0x18386U);
    { /* 018386 018386 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018388: ;
    ITR(0x18388U);
    { /* 018388 018388 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01838A: ;
    ITR(0x1838AU);
    { /* 01838A 01838a or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01838C: ;
    ITR(0x1838CU);
    { /* 01838C 01838c or.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a4; a4 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_01838E: ;
    ITR(0x1838EU);
    { /* 01838E 01838e move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018390: ;
    ITR(0x18390U);
    { /* 018390 018390 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_018392: ;
    ITR(0x18392U);
    { /* 018392 018392 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018394: ;
    ITR(0x18394U);
    { /* 018394 018394 move.l src=EA(post r=4 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018396: ;
    ITR(0x18396U);
    { /* 018396 018396 move.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018398: ;
    ITR(0x18398U);
    { /* 018398 018398 move.l src=EA(post r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a4; a4 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01839A: ;
    ITR(0x1839AU);
    { /* 01839A 01839a or.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a5; a5 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_01839C: ;
    ITR(0x1839CU);
    { /* 01839C 01839c or.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a5; a5 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_01839E: ;
    ITR(0x1839EU);
    { /* 01839E 01839e move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0183A0: ;
    ITR(0x183A0U);
    { /* 0183A0 0183a0 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0183A2: ;
    ITR(0x183A2U);
    { /* 0183A2 0183a2 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0183A4: ;
    ITR(0x183A4U);
    { /* 0183A4 0183a4 move.l src=EA(post r=5 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0183A6: ;
    ITR(0x183A6U);
    { /* 0183A6 0183a6 move.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0183A8: ;
    ITR(0x183A8U);
    { /* 0183A8 0183a8 move.l src=EA(post r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a5; a5 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0183AA: ;
    ITR(0x183AAU);
    { /* 0183AA 0183aa or.l src=EA(post r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a6; a6 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0183AC: ;
    ITR(0x183ACU);
    { /* 0183AC 0183ac or.l src=EA(post r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a6; a6 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0183AE: ;
    ITR(0x183AEU);
    { /* 0183AE 0183ae move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0183B0: ;
    ITR(0x183B0U);
    { /* 0183B0 0183b0 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0183B2: ;
    ITR(0x183B2U);
    { /* 0183B2 0183b2 move.l src=EA(post r=6 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0183B4: ;
    ITR(0x183B4U);
    { /* 0183B4 0183b4 move.l src=EA(post r=6 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0183B6: ;
    ITR(0x183B6U);
    { /* 0183B6 0183b6 move.l src=EA(post r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_0183B8: ;
    ITR(0x183B8U);
    { /* 0183B8 0183b8 move.l src=EA(post r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a6; a6 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_0183BA: ;
    ITR(0x183BAU);
    { /* 0183BA 0183ba or.l src=EA(post r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a1; a1 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d0;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d0 = t3;
        }
    }
L_0183BC: ;
    ITR(0x183BCU);
    { /* 0183BC 0183bc or.l src=EA(post r=1 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t4 = a1; a1 += 4;
        { uint32_t t1 = rd32(t4);
        uint32_t t2 = d1;
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        d1 = t3;
        }
    }
L_0183BE: ;
    ITR(0x183BEU);
    { /* 0183BE 0183be move.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0183C0: ;
    ITR(0x183C0U);
    { /* 0183C0 0183c0 move.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t2 = a2; a2 += 4;
        wr32(t2, t1);
        }
    }
L_0183C2: ;
    ITR(0x183C2U);
    { /* 0183C2 0183c2 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0183C4: ;
    ITR(0x183C4U);
    { /* 0183C4 0183c4 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0183C6: ;
    ITR(0x183C6U);
    { /* 0183C6 0183c6 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0183C8: ;
    ITR(0x183C8U);
    { /* 0183C8 0183c8 move.l src=EA(post r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a1; a1 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_0183CA: ;
    ITR(0x183CAU);
    { /* 0183CA 0183ca lea.l src=EA(d16 r=2 d=72 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x48U);
    }
L_0183CE: ;
    ITR(0x183CEU);
    { /* 0183CE 0183ce dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1837AU); goto L_01837A; }
        }
    }
L_0183D2: ;
    ITR(0x183D2U);
    { /* 0183D2 0183d2 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_0183D4: ;
    ITR(0x183D4U);
    { /* 0183D4 0183d4 lea.l src=EA(d16 r=2 d=80 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x50U);
    }
L_0183D8: ;
    ITR(0x183D8U);
    { /* 0183D8 0183d8 movea.l src=EA(absw r=0 d=0 v=e38) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE38U);
    }
L_0183DC: ;
    ITR(0x183DCU);
    { /* 0183DC 0183dc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18176U); goto L_018176; }
    }
L_018478: ;
    ITR(0x18478U);
    { /* 018478 018478 cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01847C: ;
    ITR(0x1847CU);
    { /* 01847C 01847c bcc src=None dst=None cc=15 */
        if (COND_15) { BUDGET_CHECK(0x1813CU); goto L_01813C; }
    }
L_018480: ;
    ITR(0x18480U);
    { /* 018480 018480 clr.w src=None dst=EA(dn r=1 d=0 v=0) */
        SETW(d1, 0);
    }
L_018482: ;
    ITR(0x18482U);
    { /* 018482 018482 movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a0;
    }
L_018484: ;
    ITR(0x18484U);
    { /* 018484 018484 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x1U;
    }
L_018486: ;
    ITR(0x18486U);
    { /* 018486 018486 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_018488: ;
    ITR(0x18488U);
    { /* 018488 018488 cmp.b src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t4 = a3; a3 += 1;
        { uint32_t t1 = rd8(t4);
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01848A: ;
    ITR(0x1848AU);
    { /* 01848A 01848a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018498;
    }
L_01848C: ;
    ITR(0x1848CU);
    { /* 01848C 01848c cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018490: ;
    ITR(0x18490U);
    { /* 018490 018490 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_018498;
    }
L_018492: ;
    ITR(0x18492U);
    { /* 018492 018492 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_018494: ;
    ITR(0x18494U);
    { /* 018494 018494 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_018496: ;
    ITR(0x18496U);
    { /* 018496 018496 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18488U); goto L_018488; }
    }
L_018498: ;
    ITR(0x18498U);
    { /* 018498 018498 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01849A: ;
    ITR(0x1849AU);
    { /* 01849A 01849a asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 2, 16);
        SETW(d1, t1);
        }
    }
L_01849C: ;
    ITR(0x1849CU);
    { /* 01849C 01849c lea.l src=EA(absl r=0 d=0 v=184ce) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x184CEU;
    }
L_0184A2: ;
    ITR(0x184A2U);
    { /* 0184A2 0184a2 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 += SX16((d1 & 0xFFFF));
    }
L_0184A4: ;
    ITR(0x184A4U);
    { /* 0184A4 0184a4 movea.l src=EA(ind r=4 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = rd32(a4);
    }
L_0184A6: ;
    ITR(0x184A6U);
    { /* 0184A6 0184a6 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_0184A8: ;
    ITR(0x184A8U);
    { /* 0184A8 0184a8 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_0184AA: ;
    ITR(0x184AAU);
    { /* 0184AA 0184aa movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_0184AC: ;
    ITR(0x184ACU);
    { /* 0184AC 0184ac adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0184AE: ;
    ITR(0x184AEU);
    { /* 0184AE 0184ae asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_0184B0: ;
    ITR(0x184B0U);
    { /* 0184B0 0184b0 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0184B2: ;
    ITR(0x184B2U);
    { /* 0184B2 0184b2 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_0184B4: ;
    ITR(0x184B4U);
    { /* 0184B4 0184b4 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_0184B6: ;
    ITR(0x184B6U);
    { /* 0184B6 0184b6 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0184B8: ;
    ITR(0x184B8U);
    { /* 0184B8 0184b8 jsr src=EA(ind r=4 d=0 v=0) dst=None */
        CALL_DYN(a4, 0x184BAU);
    }
L_0184BA: ;
    ITR(0x184BAU);
    { /* 0184BA 0184ba movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_0184BC: ;
    ITR(0x184BCU);
    { /* 0184BC 0184bc move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_0184BE: ;
    ITR(0x184BEU);
    { /* 0184BE 0184be adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((d1 & 0xFFFF));
    }
L_0184C0: ;
    ITR(0x184C0U);
    { /* 0184C0 0184c0 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_0184C2: ;
    ITR(0x184C2U);
    { /* 0184C2 0184c2 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_0184C4: ;
    ITR(0x184C4U);
    { /* 0184C4 0184c4 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d1 & 0xFFFF));
    }
L_0184C6: ;
    ITR(0x184C6U);
    { /* 0184C6 0184c6 lea.l src=EA(d16 r=2 d=32 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x20U);
    }
L_0184CA: ;
    ITR(0x184CAU);
    { /* 0184CA 0184ca bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18176U); goto L_018176; }
    }
L_01873C: ;
    ITR(0x1873CU);
    { /* 01873C 01873c clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_01873E: ;
    ITR(0x1873EU);
    { /* 01873E 01873e move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018740: ;
    ITR(0x18740U);
    { /* 018740 018740 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018742: ;
    ITR(0x18742U);
    { /* 018742 018742 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018744: ;
    ITR(0x18744U);
    { /* 018744 018744 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018746: ;
    ITR(0x18746U);
    { /* 018746 018746 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018748: ;
    ITR(0x18748U);
    { /* 018748 018748 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_01874A: ;
    ITR(0x1874AU);
    { /* 01874A 01874a adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_01874C: ;
    ITR(0x1874CU);
    { /* 01874C 01874c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_01874E: ;
    ITR(0x1874EU);
    { /* 01874E 01874e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018750: ;
    ITR(0x18750U);
    { /* 018750 018750 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018752: ;
    ITR(0x18752U);
    { /* 018752 018752 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_018754: ;
    ITR(0x18754U);
    { /* 018754 018754 moveq.l src=EA(imm r=0 d=0 v=f) dst=EA(dn r=5 d=0 v=0) */
        d5 = 0xFU;
    }
L_018756: ;
    ITR(0x18756U);
    { /* 018756 018756 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018758: ;
    ITR(0x18758U);
    { /* 018758 018758 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_01875A: ;
    ITR(0x1875AU);
    { /* 01875A 01875a move.l src=EA(dn r=3 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        wr32(a2, t1);
        }
    }
L_01875C: ;
    ITR(0x1875CU);
    { /* 01875C 01875c or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_01875E: ;
    ITR(0x1875EU);
    { /* 01875E 01875e move.l src=EA(dn r=3 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        wr32(a2, t1);
        }
    }
L_018760: ;
    ITR(0x18760U);
    { /* 018760 018760 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018762: ;
    ITR(0x18762U);
    { /* 018762 018762 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018764: ;
    ITR(0x18764U);
    { /* 018764 018764 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018766: ;
    ITR(0x18766U);
    { /* 018766 018766 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018768: ;
    ITR(0x18768U);
    { /* 018768 018768 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_01876A: ;
    ITR(0x1876AU);
    { /* 01876A 01876a lea.l src=EA(d16 r=2 d=136 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x88U);
    }
L_01876E: ;
    ITR(0x1876EU);
    { /* 01876E 01876e dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18756U); goto L_018756; }
        }
    }
L_018772: ;
    ITR(0x18772U);
    { /* 018772 018772 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18170U); goto L_018170; }
    }
}

void g_018AD4(void)
{
    FN_ENTER(0x18AD4U);
L_018AD4: ;
    ITR(0x18AD4U);
    { /* 018AD4 018ad4 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018AD6: ;
    ITR(0x18AD6U);
    { /* 018AD6 018ad6 move.b src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8(a0);
        SETB(d0, t1);
        }
    }
L_018AD8: ;
    ITR(0x18AD8U);
    { /* 018AD8 018ad8 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018ADA: ;
    ITR(0x18ADAU);
    { /* 018ADA 018ada asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018ADC: ;
    ITR(0x18ADCU);
    { /* 018ADC 018adc movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018ADE: ;
    ITR(0x18ADEU);
    { /* 018ADE 018ade adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018AE0: ;
    ITR(0x18AE0U);
    { /* 018AE0 018ae0 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018AE2: ;
    ITR(0x18AE2U);
    { /* 018AE2 018ae2 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018AE4: ;
    ITR(0x18AE4U);
    { /* 018AE4 018ae4 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018AE6: ;
    ITR(0x18AE6U);
    { /* 018AE6 018ae6 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018AE8: ;
    ITR(0x18AE8U);
    { /* 018AE8 018ae8 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018AEA: ;
    ITR(0x18AEAU);
    { /* 018AEA 018aea tst.w src=None dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t = rd16(0x310U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018AEE: ;
    ITR(0x18AEEU);
    { /* 018AEE 018aee bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018B0E;
    }
L_018AF2: ;
    ITR(0x18AF2U);
    { /* 018AF2 018af2 move.w src=EA(absw r=0 d=0 v=32a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x32AU);
        SETW(d5, t1);
        }
    }
L_018AF6: ;
    ITR(0x18AF6U);
    { /* 018AF6 018af6 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018AF8: ;
    ITR(0x18AF8U);
    { /* 018AF8 018af8 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018AFA: ;
    ITR(0x18AFAU);
    { /* 018AFA 018afa or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018AFC: ;
    ITR(0x18AFCU);
    { /* 018AFC 018afc or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_018AFE: ;
    ITR(0x18AFEU);
    { /* 018AFE 018afe lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018B02: ;
    ITR(0x18B02U);
    { /* 018B02 018b02 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_018B06: ;
    ITR(0x18B06U);
    { /* 018B06 018b06 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18AF6U); goto L_018AF6; }
        }
    }
L_018B0A: ;
    ITR(0x18B0AU);
    { /* 018B0A 018b0a bra src=None dst=None cc=0 */
        goto L_018B28;
    }
L_018B0E: ;
    ITR(0x18B0EU);
    { /* 018B0E 018b0e move.w src=EA(absw r=0 d=0 v=32a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x32AU);
        SETW(d5, t1);
        }
    }
L_018B12: ;
    ITR(0x18B12U);
    { /* 018B12 018b12 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018B14: ;
    ITR(0x18B14U);
    { /* 018B14 018b14 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018B16: ;
    ITR(0x18B16U);
    { /* 018B16 018b16 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018B18: ;
    ITR(0x18B18U);
    { /* 018B18 018b18 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018B1A: ;
    ITR(0x18B1AU);
    { /* 018B1A 018b1a move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018B1C: ;
    ITR(0x18B1CU);
    { /* 018B1C 018b1c move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_018B1E: ;
    ITR(0x18B1EU);
    { /* 018B1E 018b1e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_018B20: ;
    ITR(0x18B20U);
    { /* 018B20 018b20 lea.l src=EA(d16 r=2 d=144 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x90U);
    }
L_018B24: ;
    ITR(0x18B24U);
    { /* 018B24 018b24 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18B12U); goto L_018B12; }
        }
    }
L_018B28: ;
    ITR(0x18B28U);
    { /* 018B28 018b28 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018B2A: ;
    ITR(0x18B2AU);
    { /* 018B2A 018b2a rts src=None dst=None */
        RTS();
    }
}

void g_018B2C(void)
{
    FN_ENTER(0x18B2CU);
L_018B2C: ;
    ITR(0x18B2CU);
    { /* 018B2C 018b2c moveq.l src=EA(imm r=0 d=0 v=9) dst=EA(dn r=6 d=0 v=0) */
        d6 = 0x9U;
    }
L_018B2E: ;
    ITR(0x18B2EU);
    { /* 018B2E 018b2e tst.w src=None dst=EA(absw r=0 d=0 v=312) */
        { uint32_t t = rd16(0x312U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018B32: ;
    ITR(0x18B32U);
    { /* 018B32 018b32 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018BC0;
    }
L_018B36: ;
    ITR(0x18B36U);
    { /* 018B36 018b36 tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018B3A: ;
    ITR(0x18B3AU);
    { /* 018B3A 018b3a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018B40;
    }
L_018B3C: ;
    ITR(0x18B3CU);
    { /* 018B3C 018b3c bra src=None dst=None cc=0 */
        goto L_018C00;
    }
L_018B40: ;
    ITR(0x18B40U);
    { /* 018B40 018b40 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018B42: ;
    ITR(0x18B42U);
    { /* 018B42 018b42 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018B44: ;
    ITR(0x18B44U);
    { /* 018B44 018b44 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018B46: ;
    ITR(0x18B46U);
    { /* 018B46 018b46 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018B48: ;
    ITR(0x18B48U);
    { /* 018B48 018b48 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018B4A: ;
    ITR(0x18B4AU);
    { /* 018B4A 018b4a adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018B4C: ;
    ITR(0x18B4CU);
    { /* 018B4C 018b4c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018B4E: ;
    ITR(0x18B4EU);
    { /* 018B4E 018b4e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018B50: ;
    ITR(0x18B50U);
    { /* 018B50 018b50 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018B52: ;
    ITR(0x18B52U);
    { /* 018B52 018b52 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018B54: ;
    ITR(0x18B54U);
    { /* 018B54 018b54 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018B56: ;
    ITR(0x18B56U);
    { /* 018B56 018b56 move.w src=EA(absw r=0 d=0 v=326) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x326U);
        SETW(d5, t1);
        }
    }
L_018B5A: ;
    ITR(0x18B5AU);
    { /* 018B5A 018b5a adda.w src=EA(absw r=0 d=0 v=328) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16(rd16(0x328U));
    }
L_018B5E: ;
    ITR(0x18B5EU);
    { /* 018B5E 018b5e move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018B60: ;
    ITR(0x18B60U);
    { /* 018B60 018b60 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018B62: ;
    ITR(0x18B62U);
    { /* 018B62 018b62 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018B64: ;
    ITR(0x18B64U);
    { /* 018B64 018b64 or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018B66: ;
    ITR(0x18B66U);
    { /* 018B66 018b66 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018B68: ;
    ITR(0x18B68U);
    { /* 018B68 018b68 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018B6A: ;
    ITR(0x18B6AU);
    { /* 018B6A 018b6a move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018B6C: ;
    ITR(0x18B6CU);
    { /* 018B6C 018b6c move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018B6E: ;
    ITR(0x18B6EU);
    { /* 018B6E 018b6e lea.l src=EA(d16 r=2 d=136 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x88U);
    }
L_018B72: ;
    ITR(0x18B72U);
    { /* 018B72 018b72 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18B5EU); goto L_018B5E; }
        }
    }
L_018B76: ;
    ITR(0x18B76U);
    { /* 018B76 018b76 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018B78: ;
    ITR(0x18B78U);
    { /* 018B78 018b78 lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018B7C: ;
    ITR(0x18B7CU);
    { /* 018B7C 018b7c cmpi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_018B80: ;
    ITR(0x18B80U);
    { /* 018B80 018b80 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018BA0;
    }
L_018B82: ;
    ITR(0x18B82U);
    { /* 018B82 018b82 tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018B86: ;
    ITR(0x18B86U);
    { /* 018B86 018b86 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018BA0;
    }
L_018B88: ;
    ITR(0x18B88U);
    { /* 018B88 018b88 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t1 = 0x1U;
        wr16(0x310U, t1);
        }
    }
L_018B8E: ;
    ITR(0x18B8EU);
    { /* 018B8E 018b8e tst.w src=None dst=EA(absw r=0 d=0 v=312) */
        { uint32_t t = rd16(0x312U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018B92: ;
    ITR(0x18B92U);
    { /* 018B92 018b92 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018BA0;
    }
L_018B94: ;
    ITR(0x18B94U);
    { /* 018B94 018b94 bsr src=None dst=None cc=1 */
        CALL(g_018C66, 0x18B98U);
    }
L_018B98: ;
    ITR(0x18B98U);
    { /* 018B98 018b98 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=0 d=0 v=0) */
        a0 += 0x1U;
    }
L_018B9A: ;
    ITR(0x18B9AU);
    { /* 018B9A 018b9a lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018B9E: ;
    ITR(0x18B9EU);
    { /* 018B9E 018b9e bra src=None dst=None cc=0 */
        goto L_018BAE;
    }
L_018BA0: ;
    ITR(0x18BA0U);
    { /* 018BA0 018ba0 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18B40U); goto L_018B40; }
        }
    }
L_018BA4: ;
    ITR(0x18BA4U);
    { /* 018BA4 018ba4 tst.w src=None dst=EA(absw r=0 d=0 v=30e) */
        { uint32_t t = rd16(0x30EU);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018BA8: ;
    ITR(0x18BA8U);
    { /* 018BA8 018ba8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_018BAE;
    }
L_018BAA: ;
    ITR(0x18BAAU);
    { /* 018BAA 018baa bsr src=None dst=None cc=1 */
        CALL(g_018C66, 0x18BAEU);
    }
L_018BAE: ;
    ITR(0x18BAEU);
    { /* 018BAE 018bae move.w src=EA(absw r=0 d=0 v=326) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x326U);
        SETW(d0, t1);
        }
    }
L_018BB2: ;
    ITR(0x18BB2U);
    { /* 018BB2 018bb2 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_018BB4: ;
    ITR(0x18BB4U);
    { /* 018BB4 018bb4 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_018BB6: ;
    ITR(0x18BB6U);
    { /* 018BB6 018bb6 asl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d0 & 0xFFFF), 2, 16);
        SETW(d0, t1);
        }
    }
L_018BB8: ;
    ITR(0x18BB8U);
    { /* 018BB8 018bb8 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 += SX16((d0 & 0xFFFF));
    }
L_018BBA: ;
    ITR(0x18BBAU);
    { /* 018BBA 018bba lea.l src=EA(d16 r=0 d=118 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a0 + 0x76U);
    }
L_018BBE: ;
    ITR(0x18BBEU);
    { /* 018BBE 018bbe rts src=None dst=None */
        RTS();
    }
L_018BC0: ;
    ITR(0x18BC0U);
    { /* 018BC0 018bc0 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018BC2: ;
    ITR(0x18BC2U);
    { /* 018BC2 018bc2 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018BC4: ;
    ITR(0x18BC4U);
    { /* 018BC4 018bc4 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018BC6: ;
    ITR(0x18BC6U);
    { /* 018BC6 018bc6 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018BC8: ;
    ITR(0x18BC8U);
    { /* 018BC8 018bc8 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018BCA: ;
    ITR(0x18BCAU);
    { /* 018BCA 018bca adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018BCC: ;
    ITR(0x18BCCU);
    { /* 018BCC 018bcc asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018BCE: ;
    ITR(0x18BCEU);
    { /* 018BCE 018bce adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018BD0: ;
    ITR(0x18BD0U);
    { /* 018BD0 018bd0 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018BD2: ;
    ITR(0x18BD2U);
    { /* 018BD2 018bd2 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018BD4: ;
    ITR(0x18BD4U);
    { /* 018BD4 018bd4 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018BD6: ;
    ITR(0x18BD6U);
    { /* 018BD6 018bd6 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x0U;
    }
L_018BD8: ;
    ITR(0x18BD8U);
    { /* 018BD8 018bd8 move.w src=EA(absw r=0 d=0 v=326) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x326U);
        SETW(d5, t1);
        }
    }
L_018BDC: ;
    ITR(0x18BDCU);
    { /* 018BDC 018bdc adda.w src=EA(absw r=0 d=0 v=328) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16(rd16(0x328U));
    }
L_018BE0: ;
    ITR(0x18BE0U);
    { /* 018BE0 018be0 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d0 = t1;
        }
    }
L_018BE2: ;
    ITR(0x18BE2U);
    { /* 018BE2 018be2 move.l src=EA(post r=3 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        d1 = t1;
        }
    }
L_018BE4: ;
    ITR(0x18BE4U);
    { /* 018BE4 018be4 move.l src=EA(dn r=3 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        wr32(a2, t1);
        }
    }
L_018BE6: ;
    ITR(0x18BE6U);
    { /* 018BE6 018be6 or.l src=EA(dn r=0 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d0;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018BE8: ;
    ITR(0x18BE8U);
    { /* 018BE8 018be8 move.l src=EA(dn r=3 d=0 v=0) dst=EA(ind r=2 d=0 v=0) */
        { uint32_t t1 = d3;
        wr32(a2, t1);
        }
    }
L_018BEA: ;
    ITR(0x18BEAU);
    { /* 018BEA 018bea or.l src=EA(dn r=1 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        { uint32_t t1 = d1;
        uint32_t t4 = a2; a2 += 4;
        uint32_t t5 = t4;
        uint32_t t2 = rd32(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFFFFFU;
        wr32(t5, t3);
        }
    }
L_018BEC: ;
    ITR(0x18BECU);
    { /* 018BEC 018bec move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018BEE: ;
    ITR(0x18BEEU);
    { /* 018BEE 018bee move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018BF0: ;
    ITR(0x18BF0U);
    { /* 018BF0 018bf0 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018BF2: ;
    ITR(0x18BF2U);
    { /* 018BF2 018bf2 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018BF4: ;
    ITR(0x18BF4U);
    { /* 018BF4 018bf4 lea.l src=EA(d16 r=2 d=136 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x88U);
    }
L_018BF8: ;
    ITR(0x18BF8U);
    { /* 018BF8 018bf8 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18BE0U); goto L_018BE0; }
        }
    }
L_018BFC: ;
    ITR(0x18BFCU);
    { /* 018BFC 018bfc bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18B76U); goto L_018B76; }
    }
L_018C00: ;
    ITR(0x18C00U);
    { /* 018C00 018c00 clr.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, 0);
    }
L_018C02: ;
    ITR(0x18C02U);
    { /* 018C02 018c02 move.b src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        }
    }
L_018C04: ;
    ITR(0x18C04U);
    { /* 018C04 018c04 ext.l src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = SX16(d0);
    }
L_018C06: ;
    ITR(0x18C06U);
    { /* 018C06 018c06 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 7, 32);
        d0 = t1;
        }
    }
L_018C08: ;
    ITR(0x18C08U);
    { /* 018C08 018c08 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = a1;
    }
L_018C0A: ;
    ITR(0x18C0AU);
    { /* 018C0A 018c0a adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018C0C: ;
    ITR(0x18C0CU);
    { /* 018C0C 018c0c asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 1, 32);
        d0 = t1;
        }
    }
L_018C0E: ;
    ITR(0x18C0EU);
    { /* 018C0E 018c0e adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018C10: ;
    ITR(0x18C10U);
    { /* 018C10 018c10 asl.l src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d0, 2, 32);
        d0 = t1;
        }
    }
L_018C12: ;
    ITR(0x18C12U);
    { /* 018C12 018c12 adda.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d0;
    }
L_018C14: ;
    ITR(0x18C14U);
    { /* 018C14 018c14 move.l src=EA(an r=2 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a2;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_018C16: ;
    ITR(0x18C16U);
    { /* 018C16 018c16 tst.w src=None dst=EA(absw r=0 d=0 v=310) */
        { uint32_t t = rd16(0x310U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_018C1A: ;
    ITR(0x18C1AU);
    { /* 018C1A 018c1a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_018C3E;
    }
L_018C1E: ;
    ITR(0x18C1EU);
    { /* 018C1E 018c1e addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=2 d=0 v=0) */
        a2 += 0x8U;
    }
L_018C20: ;
    ITR(0x18C20U);
    { /* 018C20 018c20 move.w src=EA(absw r=0 d=0 v=326) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x326U);
        SETW(d5, t1);
        }
    }
L_018C24: ;
    ITR(0x18C24U);
    { /* 018C24 018c24 adda.w src=EA(absw r=0 d=0 v=328) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16(rd16(0x328U));
    }
L_018C28: ;
    ITR(0x18C28U);
    { /* 018C28 018c28 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_018C2A: ;
    ITR(0x18C2AU);
    { /* 018C2A 018c2a move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018C2C: ;
    ITR(0x18C2CU);
    { /* 018C2C 018c2c move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018C2E: ;
    ITR(0x18C2EU);
    { /* 018C2E 018c2e move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018C30: ;
    ITR(0x18C30U);
    { /* 018C30 018c30 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018C32: ;
    ITR(0x18C32U);
    { /* 018C32 018c32 lea.l src=EA(d16 r=2 d=144 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x90U);
    }
L_018C36: ;
    ITR(0x18C36U);
    { /* 018C36 018c36 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18C28U); goto L_018C28; }
        }
    }
L_018C3A: ;
    ITR(0x18C3AU);
    { /* 018C3A 018c3a bra src=None dst=None cc=0 */
        goto L_018C5A;
    }
L_018C3E: ;
    ITR(0x18C3EU);
    { /* 018C3E 018c3e lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018C42: ;
    ITR(0x18C42U);
    { /* 018C42 018c42 move.w src=EA(absw r=0 d=0 v=326) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x326U);
        SETW(d5, t1);
        }
    }
L_018C46: ;
    ITR(0x18C46U);
    { /* 018C46 018c46 adda.w src=EA(absw r=0 d=0 v=328) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16(rd16(0x328U));
    }
L_018C4A: ;
    ITR(0x18C4AU);
    { /* 018C4A 018c4a lea.l src=EA(d16 r=3 d=16 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a3 + 0x10U);
    }
L_018C4E: ;
    ITR(0x18C4EU);
    { /* 018C4E 018c4e move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018C50: ;
    ITR(0x18C50U);
    { /* 018C50 018c50 move.l src=EA(post r=3 d=0 v=0) dst=EA(post r=2 d=0 v=0) */
        uint32_t t2 = a3; a3 += 4;
        { uint32_t t1 = rd32(t2);
        uint32_t t3 = a2; a2 += 4;
        wr32(t3, t1);
        }
    }
L_018C52: ;
    ITR(0x18C52U);
    { /* 018C52 018c52 lea.l src=EA(d16 r=2 d=152 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x98U);
    }
L_018C56: ;
    ITR(0x18C56U);
    { /* 018C56 018c56 dbcc.w src=None dst=EA(dn r=5 d=0 v=0) cc=1 */
        {
        SETW(d5, d5 - 1); if ((d5 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x18C4AU); goto L_018C4A; }
        }
    }
L_018C5A: ;
    ITR(0x18C5AU);
    { /* 018C5A 018c5a movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a2 = rd32(t1);
    }
L_018C5C: ;
    ITR(0x18C5CU);
    { /* 018C5C 018c5c lea.l src=EA(d16 r=2 d=16 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a2 + 0x10U);
    }
L_018C60: ;
    ITR(0x18C60U);
    { /* 018C60 018c60 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d6, t3);
        }
    }
L_018C62: ;
    ITR(0x18C62U);
    { /* 018C62 018c62 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x18B40U); goto L_018B40; }
    }
}

void g_019042(void)
{
    FN_ENTER(0x19042U);
L_019042: ;
    ITR(0x19042U);
    { /* 019042 019042 lea.l src=EA(absl r=0 d=0 v=1b84a) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x1B84AU;
    }
L_019048: ;
    ITR(0x19048U);
    { /* 019048 019048 moveq.l src=EA(imm r=0 d=0 v=63) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x63U;
    }
L_01904A: ;
    ITR(0x1904AU);
    { /* 01904A 01904a move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(post r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        uint32_t t2 = a0; a0 += 4;
        wr32(t2, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_019050: ;
    ITR(0x19050U);
    { /* 019050 019050 dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1904AU); goto L_01904A; }
        }
    }
L_019054: ;
    ITR(0x19054U);
    { /* 019054 019054 rts src=None dst=None */
        RTS();
    }
}

void g_019056(void)
{
    FN_ENTER(0x19056U);
L_019056: ;
    ITR(0x19056U);
    { /* 019056 019056 rts src=None dst=None */
        RTS();
    }
}

void g_019150(void)
{
    FN_ENTER(0x19150U);
L_019150: ;
    ITR(0x19150U);
    { /* 019150 019150 movea.l src=EA(absw r=0 d=0 v=f48) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF48U);
    }
L_019154: ;
    ITR(0x19154U);
    { /* 019154 019154 lea.l src=EA(absw r=0 d=0 v=61e) dst=EA(an r=5 d=0 v=0) */
        a5 = 0x61EU;
    }
L_019158: ;
    ITR(0x19158U);
    { /* 019158 019158 moveq.l src=EA(imm r=0 d=0 v=18) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x18U;
    }
L_01915A: ;
    ITR(0x1915AU);
    { /* 01915A 01915a moveq.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0xFFFFFFFFU;
    }
L_01915C: ;
    ITR(0x1915CU);
    { /* 01915C 01915c move.w src=EA(dn r=7 d=0 v=0) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16(a6, t1);
        }
    }
L_01915E: ;
    ITR(0x1915EU);
    { /* 01915E 01915e move.w src=EA(dn r=7 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d7 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        }
    }
L_019162: ;
    ITR(0x19162U);
    { /* 019162 019162 move.b src=EA(dn r=7 d=0 v=0) dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t1 = (d7 & 0xFF);
        wr8((a6 + 0x4U), t1);
        }
    }
L_019166: ;
    ITR(0x19166U);
    { /* 019166 019166 lea.l src=EA(d16 r=6 d=24 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x18U);
    }
L_01916A: ;
    ITR(0x1916AU);
    { /* 01916A 01916a dbcc.w src=None dst=EA(dn r=0 d=0 v=0) cc=1 */
        {
        SETW(d0, d0 - 1); if ((d0 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1915CU); goto L_01915C; }
        }
    }
L_01916E: ;
    ITR(0x1916EU);
    { /* 01916E 01916e moveq.l src=EA(imm r=0 d=0 v=31) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x31U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
    { g_019170(); return; }
}

void g_0191A0(void)
{
    FN_ENTER(0x191A0U);
L_0191A0: ;
    ITR(0x191A0U);
    { /* 0191A0 0191a0 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x1U;
    }
L_0191A2: ;
    ITR(0x191A2U);
    { /* 0191A2 0191a2 bra src=None dst=None cc=0 */
        goto L_0191AA;
    }
L_0191AA: ;
    ITR(0x191AAU);
    { /* 0191AA 0191aa move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d0, t1);
        }
    }
L_0191AE: ;
    ITR(0x191AEU);
    { /* 0191AE 0191ae move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0191B0: ;
    ITR(0x191B0U);
    { /* 0191B0 0191b0 movea.l src=EA(absw r=0 d=0 v=f44) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF44U);
    }
L_0191B4: ;
    ITR(0x191B4U);
    { /* 0191B4 0191b4 muls.w src=EA(imm r=0 d=0 v=1c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d0 * (int32_t)(int16_t)0x1CU);
        d0 = t1;
        }
    }
L_0191B8: ;
    ITR(0x191B8U);
    { /* 0191B8 0191b8 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_0191BA: ;
    ITR(0x191BAU);
    { /* 0191BA 0191ba move.w src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x6U));
        SETW(d0, t1);
        }
    }
L_0191BE: ;
    ITR(0x191BEU);
    { /* 0191BE 0191be or.w src=EA(d16 r=1 d=10 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xAU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0191C2: ;
    ITR(0x191C2U);
    { /* 0191C2 0191c2 or.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0191C6: ;
    ITR(0x191C6U);
    { /* 0191C6 0191c6 or.w src=EA(d16 r=1 d=18 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x12U));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0191CA: ;
    ITR(0x191CAU);
    { /* 0191CA 0191ca tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0191CC: ;
    ITR(0x191CCU);
    { /* 0191CC 0191cc bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0191D0;
    }
L_0191CE: ;
    ITR(0x191CEU);
    { /* 0191CE 0191ce rts src=None dst=None */
        RTS();
    }
L_0191D0: ;
    ITR(0x191D0U);
    { /* 0191D0 0191d0 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a0, t1);
        }
    }
L_0191D4: ;
    ITR(0x191D4U);
    { /* 0191D4 0191d4 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d0, t1);
        }
    }
L_0191D8: ;
    ITR(0x191D8U);
    { /* 0191D8 0191d8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(absw r=0 d=0 v=74a) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = 0x74AU;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0191DC: ;
    ITR(0x191DCU);
    { /* 0191DC 0191dc move.w src=EA(imm r=0 d=0 v=4e71) dst=EA(absl r=0 d=0 v=1922e) */
        { uint32_t t1 = 0x4E71U;
        wr16(0x1922EU, t1);
        }
    }
L_0191E4: ;
    ITR(0x191E4U);
    { /* 0191E4 0191e4 movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = a1;
    }
L_0191E6: ;
    ITR(0x191E6U);
    { /* 0191E6 0191e6 movea.l src=EA(absw r=0 d=0 v=f48) dst=EA(an r=6 d=0 v=0) */
        a6 = rd32(0xF48U);
    }
L_0191EA: ;
    ITR(0x191EAU);
    { /* 0191EA 0191ea move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0191EC: ;
    ITR(0x191ECU);
    { /* 0191EC 0191ec muls.w src=EA(imm r=0 d=0 v=18) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d1 * (int32_t)(int16_t)0x18U);
        d1 = t1;
        }
    }
L_0191F0: ;
    ITR(0x191F0U);
    { /* 0191F0 0191f0 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 += SX16((d1 & 0xFFFF));
    }
L_0191F2: ;
    ITR(0x191F2U);
    { /* 0191F2 0191f2 tst.b src=None dst=EA(d16 r=6 d=4 v=0) */
        { uint32_t t = rd8((a6 + 0x4U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0191F6: ;
    ITR(0x191F6U);
    { /* 0191F6 0191f6 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_019200;
    }
L_0191F8: ;
    ITR(0x191F8U);
    { /* 0191F8 0191f8 move.w src=EA(ind r=6 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a6);
        SETW(d0, t1);
        }
    }
L_0191FA: ;
    ITR(0x191FAU);
    { /* 0191FA 0191fa move.w src=EA(d16 r=6 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a6 + 0x2U));
        SETW(d1, t1);
        }
    }
L_0191FE: ;
    ITR(0x191FEU);
    { /* 0191FE 0191fe bra src=None dst=None cc=0 */
        goto L_019206;
    }
L_019200: ;
    ITR(0x19200U);
    { /* 019200 019200 move.w src=EA(ind r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a0);
        SETW(d0, t1);
        }
    }
L_019202: ;
    ITR(0x19202U);
    { /* 019202 019202 move.w src=EA(d16 r=0 d=2 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a0 + 0x2U));
        SETW(d1, t1);
        }
    }
L_019206: ;
    ITR(0x19206U);
    { /* 019206 019206 move.b src=EA(d16 r=0 d=5 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = rd8((a0 + 0x5U));
        SETB(d4, t1);
        }
    }
L_01920A: ;
    ITR(0x1920AU);
    { /* 01920A 01920a ext.w src=None dst=EA(dn r=4 d=0 v=0) */
        SETW(d4, SX8(d4));
    }
L_01920C: ;
    ITR(0x1920CU);
    { /* 01920C 01920c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01920E: ;
    ITR(0x1920EU);
    { /* 01920E 01920e move.w src=EA(dn r=4 d=0 v=0) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(0x19A24U, t1);
        }
    }
L_019214: ;
    ITR(0x19214U);
    { /* 019214 019214 clr.b src=None dst=EA(d16 r=6 d=5 v=0) */
        wr8((a6 + 0x5U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_019218: ;
    ITR(0x19218U);
    { /* 019218 019218 bsr src=None dst=None cc=1 */
        CALL(g_0194BC, 0x1921CU);
    }
L_01921C: ;
    ITR(0x1921CU);
    { /* 01921C 01921c move.l src=EA(an r=6 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a6;
        a7 -= 4;
        wr32(a7, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01921E: ;
    ITR(0x1921EU);
    { /* 01921E 01921e addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=6 d=0 v=0) */
        a6 += 0x6U;
    }
L_019220: ;
    ITR(0x19220U);
    { /* 019220 019220 bsr src=None dst=None cc=1 */
        CALL(g_01972E, 0x19224U);
    }
L_019224: ;
    ITR(0x19224U);
    { /* 019224 019224 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=6 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a6 = rd32(t1);
    }
L_019226: ;
    ITR(0x19226U);
    { /* 019226 019226 move.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        wr16(a6, t1);
        }
    }
L_019228: ;
    ITR(0x19228U);
    { /* 019228 019228 move.w src=EA(dn r=6 d=0 v=0) dst=EA(d16 r=6 d=2 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        wr16((a6 + 0x2U), t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01922C: ;
    ITR(0x1922CU);
    { /* 01922C 01922c rts src=None dst=None */
        RTS();
    }
}

void g_01931A(void)
{
    FN_ENTER(0x1931AU);
L_01931A: ;
    ITR(0x1931AU);
    { /* 01931A 01931a movea.l src=EA(absw r=0 d=0 v=fe4) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0xFE4U);
    }
L_01931E: ;
    ITR(0x1931EU);
    { /* 01931E 01931e move.w src=EA(imm r=0 d=0 v=f) dst=EA(d16 r=0 d=2 v=0) */
        { uint32_t t1 = 0xFU;
        wr16((a0 + 0x2U), t1);
        }
    }
L_019324: ;
    ITR(0x19324U);
    { /* 019324 019324 move.b src=EA(d16 r=2 d=4 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x4U));
        SETB(d2, t1);
        }
    }
L_019328: ;
    ITR(0x19328U);
    { /* 019328 019328 ext.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, SX8(d2));
    }
L_01932A: ;
    ITR(0x1932AU);
    { /* 01932A 01932a ext.l src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = SX16(d2);
    }
L_01932C: ;
    ITR(0x1932CU);
    { /* 01932C 01932c asl.l src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d2, 7, 32);
        d2 = t1;
        }
    }
L_01932E: ;
    ITR(0x1932EU);
    { /* 01932E 01932e movea.l src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = d2;
    }
L_019330: ;
    ITR(0x19330U);
    { /* 019330 019330 asl.l src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d2, 1, 32);
        d2 = t1;
        }
    }
L_019332: ;
    ITR(0x19332U);
    { /* 019332 019332 adda.l src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d2;
    }
L_019334: ;
    ITR(0x19334U);
    { /* 019334 019334 asl.l src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, d2, 2, 32);
        d2 = t1;
        }
    }
L_019336: ;
    ITR(0x19336U);
    { /* 019336 019336 adda.l src=EA(dn r=2 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += d2;
    }
L_019338: ;
    ITR(0x19338U);
    { /* 019338 019338 adda.l src=EA(absw r=0 d=0 v=300) dst=EA(an r=3 d=0 v=0) */
        a3 += rd32(0x300U);
    }
L_01933C: ;
    ITR(0x1933CU);
    { /* 01933C 01933c move.l src=EA(an r=3 d=0 v=0) dst=EA(d16 r=0 d=4 v=0) */
        { uint32_t t1 = a3;
        wr32((a0 + 0x4U), t1);
        }
    }
L_019340: ;
    ITR(0x19340U);
    { /* 019340 019340 move.l src=EA(absw r=0 d=0 v=fe4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0xFE4U);
        d2 = t1;
        }
    }
L_019344: ;
    ITR(0x19344U);
    { /* 019344 019344 sub.l src=EA(absw r=0 d=0 v=10e6) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd32(0x10E6U);
        uint32_t t2 = d2;
        uint32_t t3 = (t2 - t1) & 0xFFFFFFFFU;
        d2 = t3;
        }
    }
L_019348: ;
    ITR(0x19348U);
    { /* 019348 019348 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 3, 16);
        SETW(d2, t1);
        }
    }
L_01934A: ;
    ITR(0x1934AU);
    { /* 01934A 01934a sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01934E: ;
    ITR(0x1934EU);
    { /* 01934E 01934e sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019352: ;
    ITR(0x19352U);
    { /* 019352 019352 movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        }
    }
L_019356: ;
    ITR(0x19356U);
    { /* 019356 019356 move.b src=EA(d16 r=2 d=27 v=0) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1BU));
        SETB(d7, t1);
        }
    }
L_01935A: ;
    ITR(0x1935AU);
    { /* 01935A 01935a ext.w src=None dst=EA(dn r=7 d=0 v=0) */
        SETW(d7, SX8(d7));
    }
L_01935C: ;
    ITR(0x1935CU);
    { /* 01935C 01935c move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_01935E: ;
    ITR(0x1935EU);
    { /* 01935E 01935e movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a5);
        a7 -= 4; wr32(a7, a2);
        a7 -= 4; wr32(a7, a1);
        }
    }
L_019362: ;
    ITR(0x19362U);
    { /* 019362 019362 move.b src=EA(d16 r=2 d=26 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = rd8((a2 + 0x1AU));
        SETB(d6, t1);
        }
    }
L_019366: ;
    ITR(0x19366U);
    { /* 019366 019366 andi.w src=EA(imm r=0 d=0 v=7) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t2 = (d6 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d6, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01936A: ;
    ITR(0x1936AU);
    { /* 01936A 01936a movem_to_mem.w src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 2; wr16(a7, d7 & 0xFFFF);
        a7 -= 2; wr16(a7, d6 & 0xFFFF);
        a7 -= 2; wr16(a7, d3 & 0xFFFF);
        a7 -= 2; wr16(a7, d2 & 0xFFFF);
        a7 -= 2; wr16(a7, d1 & 0xFFFF);
        a7 -= 2; wr16(a7, d0 & 0xFFFF);
        }
    }
L_01936E: ;
    ITR(0x1936EU);
    { /* 01936E 01936e jsr src=EA(absl r=0 d=0 v=19634) dst=None */
        CALL(g_019634, 0x19374U);
    }
L_019374: ;
    ITR(0x19374U);
    { /* 019374 019374 movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_019378: ;
    ITR(0x19378U);
    { /* 019378 019378 addi.w src=EA(imm r=0 d=0 v=20) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x20U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01937C: ;
    ITR(0x1937CU);
    { /* 01937C 01937c dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1936AU); goto L_01936A; }
        }
    }
L_019380: ;
    ITR(0x19380U);
    { /* 019380 019380 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_019382: ;
    ITR(0x19382U);
    { /* 019382 019382 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019386: ;
    ITR(0x19386U);
    { /* 019386 019386 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x19362U); goto L_019362; }
        }
    }
L_01938A: ;
    ITR(0x1938AU);
    { /* 01938A 01938a movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        a1 = rd32(ad); ad += 4;
        a2 = rd32(ad); ad += 4;
        a5 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01938E: ;
    ITR(0x1938EU);
    { /* 01938E 01938e movem_to_reg.w src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d3 = SX16(rd16(ad)); ad += 2;
        d6 = SX16(rd16(ad)); ad += 2;
        d7 = SX16(rd16(ad)); ad += 2;
        a7 = ad;
        }
    }
L_019392: ;
    ITR(0x19392U);
    { /* 019392 019392 rts src=None dst=None */
        RTS();
    }
}

void g_0198A8(void)
{
    FN_ENTER(0x198A8U);
    goto L_0198A8;
L_019888: ;
    ITR(0x19888U);
    { /* 019888 019888 rts src=None dst=None */
        RTS();
    }
L_01988A: ;
    ITR(0x1988AU);
    { /* 01988A 01988a move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        wr32(a6, t1);
        }
    }
L_019890: ;
    ITR(0x19890U);
    { /* 019890 019890 subq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_019892: ;
    ITR(0x19892U);
    { /* 019892 019892 subq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_019894: ;
    ITR(0x19894U);
    { /* 019894 019894 clr.w src=None dst=EA(dn r=2 d=0 v=0) */
        SETW(d2, 0);
    }
L_019896: ;
    ITR(0x19896U);
    { /* 019896 019896 clr.w src=None dst=EA(dn r=3 d=0 v=0) */
        SETW(d3, 0);
    }
L_019898: ;
    ITR(0x19898U);
    { /* 019898 019898 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01989C: ;
    ITR(0x1989CU);
    { /* 01989C 01989c sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0198A0: ;
    ITR(0x198A0U);
    { /* 0198A0 0198a0 bsr src=None dst=None cc=1 */
        CALL(g_0199CA, 0x198A4U);
    }
L_0198A4: ;
    ITR(0x198A4U);
    { /* 0198A4 0198a4 bra src=None dst=None cc=0 */
        goto L_019946;
    }
L_0198A8: ;
    ITR(0x198A8U);
    { /* 0198A8 0198a8 tst.w src=None dst=EA(absl r=0 d=0 v=19b26) */
        { uint32_t t = rd16(0x19B26U);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_0198AE: ;
    ITR(0x198AEU);
    { /* 0198AE 0198ae bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x19888U); goto L_019888; }
    }
L_0198B0: ;
    ITR(0x198B0U);
    { /* 0198B0 0198b0 clr.w src=None dst=EA(absl r=0 d=0 v=19b26) */
        wr16(0x19B26U, 0);
    }
L_0198B6: ;
    ITR(0x198B6U);
    { /* 0198B6 0198b6 lea.l src=EA(absl r=0 d=0 v=1b5a2) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x1B5A2U;
    }
L_0198BC: ;
    ITR(0x198BCU);
    { /* 0198BC 0198bc move.w src=EA(imm r=0 d=0 v=13) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = 0x13U;
        SETW(d6, t1);
        }
    }
L_0198C0: ;
    ITR(0x198C0U);
    { /* 0198C0 0198c0 tst.l src=None dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t = rd32(a6);
        FLAGS_LOGIC(t, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_0198C2: ;
    ITR(0x198C2U);
    { /* 0198C2 0198c2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_019946;
    }
L_0198C6: ;
    ITR(0x198C6U);
    { /* 0198C6 0198c6 move.w src=EA(imm r=0 d=0 v=1) dst=EA(absl r=0 d=0 v=19b26) */
        { uint32_t t1 = 0x1U;
        wr16(0x19B26U, t1);
        }
    }
L_0198CE: ;
    ITR(0x198CEU);
    { /* 0198CE 0198ce movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_0198D2: ;
    ITR(0x198D2U);
    { /* 0198D2 0198d2 move.w src=EA(d16 r=6 d=18 v=0) dst=EA(absl r=0 d=0 v=19a24) */
        { uint32_t t1 = rd16((a6 + 0x12U));
        wr16(0x19A24U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_0198DA: ;
    ITR(0x198DAU);
    { /* 0198DA 0198da bsr src=None dst=None cc=1 */
        CALL(g_019A10, 0x198DEU);
    }
L_0198DE: ;
    ITR(0x198DEU);
    { /* 0198DE 0198de move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_0198E0: ;
    ITR(0x198E0U);
    { /* 0198E0 0198e0 move.w src=EA(dn r=6 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d6 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_0198E2: ;
    ITR(0x198E2U);
    { /* 0198E2 0198e2 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_0198E6: ;
    ITR(0x198E6U);
    { /* 0198E6 0198e6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_0198E8: ;
    ITR(0x198E8U);
    { /* 0198E8 0198e8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d3, t1);
        }
    }
L_0198EA: ;
    ITR(0x198EAU);
    { /* 0198EA 0198ea addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0198EC: ;
    ITR(0x198ECU);
    { /* 0198EC 0198ec addq.w src=EA(imm r=0 d=0 v=3) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0198EE: ;
    ITR(0x198EEU);
    { /* 0198EE 0198ee andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0198F2: ;
    ITR(0x198F2U);
    { /* 0198F2 0198f2 andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_0198F6: ;
    ITR(0x198F6U);
    { /* 0198F6 0198f6 asl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d3 & 0xFFFF), 3, 16);
        SETW(d3, t1);
        }
    }
L_0198F8: ;
    ITR(0x198F8U);
    { /* 0198F8 0198f8 asr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d2 & 0xFFFF), 5, 16);
        SETW(d2, t1);
        }
    }
L_0198FA: ;
    ITR(0x198FAU);
    { /* 0198FA 0198fa add.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_0198FC: ;
    ITR(0x198FCU);
    { /* 0198FC 0198fc movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=5 d=0 v=0) */
        a5 = rd32(0xE30U);
    }
L_019900: ;
    ITR(0x19900U);
    { /* 019900 019900 lea.l src=EA(d16 r=5 d=8192 v=0) dst=EA(an r=5 d=0 v=0) */
        a5 = (a5 + 0x2000U);
    }
L_019904: ;
    ITR(0x19904U);
    { /* 019904 019904 cmpi.b src=EA(imm r=0 d=0 v=1) dst=EA(idx r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a5 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01990A: ;
    ITR(0x1990AU);
    { /* 01990A 01990a bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1988AU); goto L_01988A; }
    }
L_01990E: ;
    ITR(0x1990EU);
    { /* 01990E 01990e sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_019912: ;
    ITR(0x19912U);
    { /* 019912 019912 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019916: ;
    ITR(0x19916U);
    { /* 019916 019916 tst.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t = (d0 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_019918: ;
    ITR(0x19918U);
    { /* 019918 019918 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_019950;
    }
L_01991A: ;
    ITR(0x1991AU);
    { /* 01991A 01991a tst.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t = (d1 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01991C: ;
    ITR(0x1991CU);
    { /* 01991C 01991c bcc src=None dst=None cc=11 */
        if (COND_11) goto L_019950;
    }
L_01991E: ;
    ITR(0x1991EU);
    { /* 01991E 01991e cmpi.w src=EA(imm r=0 d=0 v=13c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x13CU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019922: ;
    ITR(0x19922U);
    { /* 019922 019922 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_019950;
    }
L_019924: ;
    ITR(0x19924U);
    { /* 019924 019924 cmpi.w src=EA(imm r=0 d=0 v=bc) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xBCU;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019928: ;
    ITR(0x19928U);
    { /* 019928 019928 bcc src=None dst=None cc=12 */
        if (COND_12) goto L_019950;
    }
L_01992A: ;
    ITR(0x1992AU);
    { /* 01992A 01992a move.w src=EA(absw r=0 d=0 v=314) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x314U);
        SETW(d2, t1);
        }
    }
L_01992E: ;
    ITR(0x1992EU);
    { /* 01992E 01992e andi.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_019932: ;
    ITR(0x19932U);
    { /* 019932 019932 addi.w src=EA(imm r=0 d=0 v=4b) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x4BU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_019936: ;
    ITR(0x19936U);
    { /* 019936 019936 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a6);
        a7 -= 4; wr32(a7, d6);
        }
    }
L_01993A: ;
    ITR(0x1993AU);
    { /* 01993A 01993a bsr src=None dst=None cc=1 */
        CALL(g_019958, 0x1993EU);
    }
L_01993E: ;
    ITR(0x1993EU);
    { /* 01993E 01993e jsr src=EA(pcd r=0 d=0 v=17b7a) dst=None */
        CALL(g_017B7A, 0x19942U);
    }
L_019942: ;
    ITR(0x19942U);
    { /* 019942 019942 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d6 = rd32(ad); ad += 4;
        a6 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_019946: ;
    ITR(0x19946U);
    { /* 019946 019946 lea.l src=EA(d16 r=6 d=22 v=0) dst=EA(an r=6 d=0 v=0) */
        a6 = (a6 + 0x16U);
    }
L_01994A: ;
    ITR(0x1994AU);
    { /* 01994A 01994a dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x198C0U); goto L_0198C0; }
        }
    }
L_01994E: ;
    ITR(0x1994EU);
    { /* 01994E 01994e rts src=None dst=None */
        RTS();
    }
L_019950: ;
    ITR(0x19950U);
    { /* 019950 019950 move.l src=EA(imm r=0 d=0 v=ffffffff) dst=EA(ind r=6 d=0 v=0) */
        { uint32_t t1 = 0xFFFFFFFFU;
        wr32(a6, t1);
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_019956: ;
    ITR(0x19956U);
    { /* 019956 019956 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x19946U); goto L_019946; }
    }
}

void g_019EC4(void)
{
    FN_ENTER(0x19EC4U);
L_019EC4: ;
    ITR(0x19EC4U);
    { /* 019EC4 019ec4 move.w src=EA(ind r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a2);
        SETW(d5, t1);
        }
    }
L_019EC6: ;
    ITR(0x19EC6U);
    { /* 019EC6 019ec6 lea.l src=EA(pcd r=0 d=0 v=15288) dst=EA(an r=3 d=0 v=0) */
        a3 = 0x15288U;
    }
L_019ECA: ;
    ITR(0x19ECAU);
    { /* 019ECA 019eca asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_019ECC: ;
    ITR(0x19ECCU);
    { /* 019ECC 019ecc adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d5 & 0xFFFF));
    }
L_019ECE: ;
    ITR(0x19ECEU);
    { /* 019ECE 019ece asl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d5 & 0xFFFF), 2, 16);
        SETW(d5, t1);
        }
    }
L_019ED0: ;
    ITR(0x19ED0U);
    { /* 019ED0 019ed0 adda.w src=EA(dn r=5 d=0 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 += SX16((d5 & 0xFFFF));
    }
L_019ED2: ;
    ITR(0x19ED2U);
    { /* 019ED2 019ed2 cmpi.w src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=3 d=4 v=0) */
        { uint32_t t1 = 0x2U;
        uint32_t t4 = (a3 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019ED8: ;
    ITR(0x19ED8U);
    { /* 019ED8 019ed8 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_019EE2;
    }
L_019EDA: ;
    ITR(0x19EDAU);
    { /* 019EDA 019eda cmpi.w src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=3 d=4 v=0) */
        { uint32_t t1 = 0x0U;
        uint32_t t4 = (a3 + 0x4U);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019EE0: ;
    ITR(0x19EE0U);
    { /* 019EE0 019ee0 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019F14;
    }
L_019EE2: ;
    ITR(0x19EE2U);
    { /* 019EE2 019ee2 move.w src=EA(ind r=2 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(a2);
        SETW(d5, t1);
        }
    }
L_019EE4: ;
    ITR(0x19EE4U);
    { /* 019EE4 019ee4 cmp.w src=EA(absw r=0 d=0 v=48a) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x48AU);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019EE8: ;
    ITR(0x19EE8U);
    { /* 019EE8 019ee8 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019EF0;
    }
L_019EEA: ;
    ITR(0x19EEAU);
    { /* 019EEA 019eea move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48a) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48AU, t1);
        }
    }
L_019EF0: ;
    ITR(0x19EF0U);
    { /* 019EF0 019ef0 cmp.w src=EA(absw r=0 d=0 v=48c) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x48CU);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019EF4: ;
    ITR(0x19EF4U);
    { /* 019EF4 019ef4 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019EFC;
    }
L_019EF6: ;
    ITR(0x19EF6U);
    { /* 019EF6 019ef6 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48c) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48CU, t1);
        }
    }
L_019EFC: ;
    ITR(0x19EFCU);
    { /* 019EFC 019efc cmp.w src=EA(absw r=0 d=0 v=48e) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x48EU);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F00: ;
    ITR(0x19F00U);
    { /* 019F00 019f00 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019F08;
    }
L_019F02: ;
    ITR(0x19F02U);
    { /* 019F02 019f02 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=48e) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x48EU, t1);
        }
    }
L_019F08: ;
    ITR(0x19F08U);
    { /* 019F08 019f08 cmp.w src=EA(absw r=0 d=0 v=490) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = rd16(0x490U);
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_019F0C: ;
    ITR(0x19F0CU);
    { /* 019F0C 019f0c bcc src=None dst=None cc=6 */
        if (COND_6) goto L_019F14;
    }
L_019F0E: ;
    ITR(0x19F0EU);
    { /* 019F0E 019f0e move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(absw r=0 d=0 v=490) */
        { uint32_t t1 = 0xFFFFU;
        wr16(0x490U, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_019F14: ;
    ITR(0x19F14U);
    { /* 019F14 019f14 rts src=None dst=None */
        RTS();
    }
}

void g_01A18E(void)
{
    FN_ENTER(0x1A18EU);
L_01A18E: ;
    ITR(0x1A18EU);
    { /* 01A18E 01a18e lea.l src=EA(absw r=0 d=0 v=494) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x494U;
    }
L_01A192: ;
    ITR(0x1A192U);
    { /* 01A192 01a192 moveq.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=7 d=0 v=0) */
        d7 = 0x3U;
    }
L_01A194: ;
    ITR(0x1A194U);
    { /* 01A194 01a194 tst.w src=None dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t = rd16(a4);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_01A196: ;
    ITR(0x1A196U);
    { /* 01A196 01a196 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A1C6;
    }
L_01A198: ;
    ITR(0x1A198U);
    { /* 01A198 01a198 move.w src=EA(d16 r=4 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x2U));
        SETW(d0, t1);
        }
    }
L_01A19C: ;
    ITR(0x1A19CU);
    { /* 01A19C 01a19c move.w src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0x4U));
        SETW(d1, t1);
        }
    }
L_01A1A0: ;
    ITR(0x1A1A0U);
    { /* 01A1A0 01a1a0 sub.w src=EA(absw r=0 d=0 v=4d6) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D6U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A1A4: ;
    ITR(0x1A1A4U);
    { /* 01A1A4 01a1a4 sub.w src=EA(absw r=0 d=0 v=4d8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x4D8U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A1A8: ;
    ITR(0x1A1A8U);
    { /* 01A1A8 01a1a8 move.w src=EA(ind r=4 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(a4);
        SETW(d2, t1);
        }
    }
L_01A1AA: ;
    ITR(0x1A1AAU);
    { /* 01A1AA 01a1aa addi.w src=EA(imm r=0 d=0 v=6c) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x6CU;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A1AE: ;
    ITR(0x1A1AEU);
    { /* 01A1AE 01a1ae movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a4);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_01A1B2: ;
    ITR(0x1A1B2U);
    { /* 01A1B2 01a1b2 jsr src=EA(pcd r=0 d=0 v=176d0) dst=None */
        CALL(g_0176D0, 0x1A1B6U);
    }
L_01A1B6: ;
    ITR(0x1A1B6U);
    { /* 01A1B6 01a1b6 movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a4 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01A1BA: ;
    ITR(0x1A1BAU);
    { /* 01A1BA 01a1ba addq.w src=EA(imm r=0 d=0 v=1) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a4;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A1BC: ;
    ITR(0x1A1BCU);
    { /* 01A1BC 01a1bc cmpi.w src=EA(imm r=0 d=0 v=7) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = 0x7U;
        uint32_t t4 = a4;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A1C0: ;
    ITR(0x1A1C0U);
    { /* 01A1C0 01a1c0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01A1C6;
    }
L_01A1C2: ;
    ITR(0x1A1C2U);
    { /* 01A1C2 01a1c2 move.w src=EA(imm r=0 d=0 v=ffff) dst=EA(ind r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFFFU;
        wr16(a4, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A1C6: ;
    ITR(0x1A1C6U);
    { /* 01A1C6 01a1c6 addq.w src=EA(imm r=0 d=0 v=6) dst=EA(an r=4 d=0 v=0) */
        a4 += 0x6U;
    }
L_01A1C8: ;
    ITR(0x1A1C8U);
    { /* 01A1C8 01a1c8 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1A194U); goto L_01A194; }
        }
    }
L_01A1CC: ;
    ITR(0x1A1CCU);
    { /* 01A1CC 01a1cc rts src=None dst=None */
        RTS();
    }
}

void g_01A2B2(void)
{
    FN_ENTER(0x1A2B2U);
L_01A2B2: ;
    ITR(0x1A2B2U);
    { /* 01A2B2 01a2b2 move.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        SETW(d0, t1);
        }
    }
L_01A2B6: ;
    ITR(0x1A2B6U);
    { /* 01A2B6 01a2b6 move.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        SETW(d1, t1);
        }
    }
L_01A2BA: ;
    ITR(0x1A2BAU);
    { /* 01A2BA 01a2ba move.w src=EA(d16 r=1 d=18 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0x12U));
        SETW(d2, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A2BE: ;
    ITR(0x1A2BEU);
    { /* 01A2BE 01a2be bsr src=None dst=None cc=1 */
        CALL(g_01A370, 0x1A2C2U);
    }
L_01A2C2: ;
    ITR(0x1A2C2U);
    { /* 01A2C2 01a2c2 bcc src=None dst=None cc=11 */
        if (COND_11) goto L_01A32E;
    }
L_01A2C6: ;
    ITR(0x1A2C6U);
    { /* 01A2C6 01a2c6 move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A2C8: ;
    ITR(0x1A2C8U);
    { /* 01A2C8 01a2c8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A2CA: ;
    ITR(0x1A2CAU);
    { /* 01A2CA 01a2ca move.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A2CC: ;
    ITR(0x1A2CCU);
    { /* 01A2CC 01a2cc move.w src=EA(imm r=0 d=0 v=1) dst=EA(post r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = a5; a5 += 2;
        wr16(t2, t1);
        }
    }
L_01A2D0: ;
    ITR(0x1A2D0U);
    { /* 01A2D0 01a2d0 lea.l src=EA(absl r=0 d=0 v=1e390) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x1E390U;
    }
L_01A2D6: ;
    ITR(0x1A2D6U);
    { /* 01A2D6 01a2d6 move.b src=EA(imm r=0 d=0 v=ff) dst=EA(idx r=4 d=0 v=0) */
        { uint32_t t1 = 0xFFU;
        wr8((a4 + 0x0U + ((uint32_t)(int32_t)(int16_t)d5)), t1);
        }
    }
L_01A2DC: ;
    ITR(0x1A2DCU);
    { /* 01A2DC 01a2dc cmpi.w src=EA(imm r=0 d=0 v=40) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x40U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A2E0: ;
    ITR(0x1A2E0U);
    { /* 01A2E0 01a2e0 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01A2E8;
    }
L_01A2E2: ;
    ITR(0x1A2E2U);
    { /* 01A2E2 01a2e2 cmpi.w src=EA(imm r=0 d=0 v=44) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x44U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A2E6: ;
    ITR(0x1A2E6U);
    { /* 01A2E6 01a2e6 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_01A32E;
    }
L_01A2E8: ;
    ITR(0x1A2E8U);
    { /* 01A2E8 01a2e8 cmpi.w src=EA(imm r=0 d=0 v=53) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x53U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A2EC: ;
    ITR(0x1A2ECU);
    { /* 01A2EC 01a2ec bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01A2F4;
    }
L_01A2EE: ;
    ITR(0x1A2EEU);
    { /* 01A2EE 01a2ee bset.b src=EA(imm r=0 d=0 v=2) dst=EA(absw r=0 d=0 v=52e) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = 0x52EU;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 | (1u << t1));
        }
    }
L_01A2F4: ;
    ITR(0x1A2F4U);
    { /* 01A2F4 01a2f4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(absw r=0 d=0 v=4cc) */
        { uint32_t t1 = (d0 & 0xFFFF);
        wr16(0x4CCU, t1);
        }
    }
L_01A2F8: ;
    ITR(0x1A2F8U);
    { /* 01A2F8 01a2f8 move.w src=EA(dn r=1 d=0 v=0) dst=EA(absw r=0 d=0 v=4ce) */
        { uint32_t t1 = (d1 & 0xFFFF);
        wr16(0x4CEU, t1);
        }
    }
L_01A2FC: ;
    ITR(0x1A2FCU);
    { /* 01A2FC 01a2fc move.w src=EA(dn r=2 d=0 v=0) dst=EA(absw r=0 d=0 v=4d0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        wr16(0x4D0U, t1);
        }
    }
L_01A300: ;
    ITR(0x1A300U);
    { /* 01A300 01a300 clr.w src=None dst=EA(absw r=0 d=0 v=4d2) */
        wr16(0x4D2U, 0);
    }
L_01A304: ;
    ITR(0x1A304U);
    { /* 01A304 01a304 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_01A306: ;
    ITR(0x1A306U);
    { /* 01A306 01a306 neg.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (0u - t1) & 0xFFFFU;
        SETW(d5, t2);
        FLAGS_SUB(t1, 0, t2, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A308: ;
    ITR(0x1A308U);
    { /* 01A308 01a308 move.l src=EA(an r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a0;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01A30A: ;
    ITR(0x1A30AU);
    { /* 01A30A 01a30a lea.l src=EA(absw r=0 d=0 v=5178) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x5178U;
    }
L_01A30E: ;
    ITR(0x1A30EU);
    { /* 01A30E 01a30e cmpi.b src=EA(imm r=0 d=0 v=4) dst=EA(idx r=0 d=0 v=0) */
        { uint32_t t1 = 0x4U;
        uint32_t t4 = (a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d2));
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFU, 0x80U, 0);
        }
    }
L_01A314: ;
    ITR(0x1A314U);
    { /* 01A314 01a314 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01A32C;
    }
L_01A316: ;
    ITR(0x1A316U);
    { /* 01A316 01a316 move.w src=EA(dn r=0 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01A318: ;
    ITR(0x1A318U);
    { /* 01A318 01a318 move.w src=EA(dn r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        a7 -= 2;
        wr16(a7, t1);
        }
    }
L_01A31A: ;
    ITR(0x1A31AU);
    { /* 01A31A 01a31a move.w src=EA(imm r=0 d=0 v=1e) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x1EU;
        SETW(d1, t1);
        }
    }
L_01A31E: ;
    ITR(0x1A31EU);
    { /* 01A31E 01a31e move.w src=EA(imm r=0 d=0 v=36) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x36U;
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A322: ;
    ITR(0x1A322U);
    { /* 01A322 01a322 jsr src=EA(absl r=0 d=0 v=2006c) dst=None */
        CALL(g_02006C, 0x1A328U);
    }
L_01A328: ;
    ITR(0x1A328U);
    { /* 01A328 01a328 move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01A32A: ;
    ITR(0x1A32AU);
    { /* 01A32A 01a32a move.w src=EA(post r=7 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a7; a7 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01A32C: ;
    ITR(0x1A32CU);
    { /* 01A32C 01a32c movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a0 = rd32(t1);
    }
L_01A32E: ;
    ITR(0x1A32EU);
    { /* 01A32E 01a32e rts src=None dst=None */
        RTS();
    }
}

void g_01A4EA(void)
{
    FN_ENTER(0x1A4EAU);
L_01A4EA: ;
    ITR(0x1A4EAU);
    { /* 01A4EA 01a4ea muls.w src=EA(imm r=0 d=0 v=1388) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (uint32_t)((int32_t)(int16_t)d6 * (int32_t)(int16_t)0x1388U);
        d6 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_01A4EE: ;
    ITR(0x1A4EEU);
    { /* 01A4EE 01a4ee movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
        {
        a7 -= 4; wr32(a7, a0);
        a7 -= 4; wr32(a7, d7);
        }
    }
L_01A4F2: ;
    ITR(0x1A4F2U);
    { /* 01A4F2 01a4f2 bsr src=None dst=None cc=1 */
        CALL(g_01A55A, 0x1A4F6U);
    }
L_01A4F6: ;
    ITR(0x1A4F6U);
    { /* 01A4F6 01a4f6 movem_to_reg.w src=EA(absw r=0 d=0 v=4c4) dst=None */
        {
        uint32_t ad = 0x4C4U;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        }
    }
L_01A4FC: ;
    ITR(0x1A4FCU);
    { /* 01A4FC 01a4fc cmp.w src=EA(absw r=0 d=0 v=456) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = rd16(0x456U);
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A500: ;
    ITR(0x1A500U);
    { /* 01A500 01a500 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01A51C;
    }
L_01A502: ;
    ITR(0x1A502U);
    { /* 01A502 01a502 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01A51A;
    }
L_01A504: ;
    ITR(0x1A504U);
    { /* 01A504 01a504 cmp.w src=EA(absw r=0 d=0 v=454) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd16(0x454U);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A508: ;
    ITR(0x1A508U);
    { /* 01A508 01a508 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01A51C;
    }
L_01A50A: ;
    ITR(0x1A50AU);
    { /* 01A50A 01a50a bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01A51A;
    }
L_01A50C: ;
    ITR(0x1A50CU);
    { /* 01A50C 01a50c cmp.w src=EA(absw r=0 d=0 v=452) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16(0x452U);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A510: ;
    ITR(0x1A510U);
    { /* 01A510 01a510 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01A51C;
    }
L_01A512: ;
    ITR(0x1A512U);
    { /* 01A512 01a512 bcc src=None dst=None cc=14 */
        if (COND_14) goto L_01A51A;
    }
L_01A514: ;
    ITR(0x1A514U);
    { /* 01A514 01a514 cmp.w src=EA(absw r=0 d=0 v=450) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x450U);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01A518: ;
    ITR(0x1A518U);
    { /* 01A518 01a518 bcc src=None dst=None cc=13 */
        if (COND_13) goto L_01A51C;
    }
L_01A51A: ;
    ITR(0x1A51AU);
    { /* 01A51A 01a51a clr.w src=None dst=EA(ind r=3 d=0 v=0) */
        wr16(a3, 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_01A51C: ;
    ITR(0x1A51CU);
    { /* 01A51C 01a51c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
        {
        uint32_t ad = a7;
        d7 = rd32(ad); ad += 4;
        a0 = rd32(ad); ad += 4;
        a7 = ad;
        }
    }
L_01A520: ;
    ITR(0x1A520U);
    { /* 01A520 01a520 rts src=None dst=None */
        RTS();
    }
}

void g_01A84E(void)
{
    FN_ENTER(0x1A84EU);
L_01A84E: ;
    ITR(0x1A84EU);
    { /* 01A84E 01a84e move.w src=EA(d16 r=1 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xCU));
        SETW(d0, t1);
        }
    }
L_01A852: ;
    ITR(0x1A852U);
    { /* 01A852 01a852 move.w src=EA(d16 r=1 d=14 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = rd16((a1 + 0xEU));
        SETW(d1, t1);
        }
    }
L_01A856: ;
    ITR(0x1A856U);
    { /* 01A856 01a856 addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A858: ;
    ITR(0x1A858U);
    { /* 01A858 01a858 andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A85C: ;
    ITR(0x1A85CU);
    { /* 01A85C 01a85c andi.w src=EA(imm r=0 d=0 v=fff0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xFFF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01A860: ;
    ITR(0x1A860U);
    { /* 01A860 01a860 addi.w src=EA(imm r=0 d=0 v=c) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xCU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A864: ;
    ITR(0x1A864U);
    { /* 01A864 01a864 move.l src=EA(an r=1 d=0 v=0) dst=EA(pre r=7 d=0 v=0) */
        { uint32_t t1 = a1;
        a7 -= 4;
        wr32(a7, t1);
        }
    }
L_01A866: ;
    ITR(0x1A866U);
    { /* 01A866 01a866 movea.l src=EA(absw r=0 d=0 v=e30) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xE30U);
    }
L_01A86A: ;
    ITR(0x1A86AU);
    { /* 01A86A 01a86a andi.w src=EA(imm r=0 d=0 v=ffe0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFE0U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A86E: ;
    ITR(0x1A86EU);
    { /* 01A86E 01a86e asr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 0, (d0 & 0xFFFF), 5, 16);
        SETW(d0, t1);
        }
    }
L_01A870: ;
    ITR(0x1A870U);
    { /* 01A870 01a870 asl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(0, 1, (d1 & 0xFFFF), 3, 16);
        SETW(d1, t1);
        }
    }
L_01A872: ;
    ITR(0x1A872U);
    { /* 01A872 01a872 adda.w src=EA(dn r=0 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d0 & 0xFFFF));
    }
L_01A874: ;
    ITR(0x1A874U);
    { /* 01A874 01a874 adda.w src=EA(dn r=1 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((d1 & 0xFFFF));
    }
L_01A876: ;
    ITR(0x1A876U);
    { /* 01A876 01a876 move.w src=EA(absw r=0 d=0 v=3cc) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(0x3CCU);
        SETW(d0, t1);
        }
    }
L_01A87A: ;
    ITR(0x1A87AU);
    { /* 01A87A 01a87a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_01A87C: ;
    ITR(0x1A87CU);
    { /* 01A87C 01a87c move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=-1 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a1 + 0xFFFFFFFFU), t1);
        }
    }
L_01A880: ;
    ITR(0x1A880U);
    { /* 01A880 01a880 addi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01A884: ;
    ITR(0x1A884U);
    { /* 01A884 01a884 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=127 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a1 + 0x7FU), t1);
        }
    }
L_01A888: ;
    ITR(0x1A888U);
    { /* 01A888 01a888 addi.w src=EA(imm r=0 d=0 v=a) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xAU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_01A88C: ;
    ITR(0x1A88CU);
    { /* 01A88C 01a88c move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=1 d=255 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a1 + 0xFFU), t1);
        }
    }
L_01A890: ;
    ITR(0x1A890U);
    { /* 01A890 01a890 move.b src=EA(absw r=0 d=0 v=3d3) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd8(0x3D3U);
        wr8(a1, t1);
        }
    }
L_01A894: ;
    ITR(0x1A894U);
    { /* 01A894 01a894 move.b src=EA(absw r=0 d=0 v=3d3) dst=EA(d16 r=1 d=128 v=0) */
        { uint32_t t1 = rd8(0x3D3U);
        wr8((a1 + 0x80U), t1);
        }
    }
L_01A89A: ;
    ITR(0x1A89AU);
    { /* 01A89A 01a89a move.b src=EA(absw r=0 d=0 v=3d3) dst=EA(d16 r=1 d=256 v=0) */
        { uint32_t t1 = rd8(0x3D3U);
        wr8((a1 + 0x100U), t1);
        }
    }
L_01A8A0: ;
    ITR(0x1A8A0U);
    { /* 01A8A0 01a8a0 subq.w src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 -= 0x1U;
    }
L_01A8A2: ;
    ITR(0x1A8A2U);
    { /* 01A8A2 01a8a2 lea.l src=EA(d16 r=1 d=8192 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = (a1 + 0x2000U);
    }
L_01A8A6: ;
    ITR(0x1A8A6U);
    { /* 01A8A6 01a8a6 move.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        wr8(a1, t1);
        }
    }
L_01A8AA: ;
    ITR(0x1A8AAU);
    { /* 01A8AA 01a8aa move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=128 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a1 + 0x80U), t1);
        }
    }
L_01A8B0: ;
    ITR(0x1A8B0U);
    { /* 01A8B0 01a8b0 move.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=256 v=0) */
        { uint32_t t1 = 0x1U;
        wr8((a1 + 0x100U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01A8B6: ;
    ITR(0x1A8B6U);
    { /* 01A8B6 01a8b6 movea.l src=EA(post r=7 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        uint32_t t1 = a7; a7 += 4;
        a1 = rd32(t1);
    }
L_01A8B8: ;
    ITR(0x1A8B8U);
    { /* 01A8B8 01a8b8 rts src=None dst=None */
        RTS();
    }
}

void g_01E63A(void)
{
    FN_ENTER(0x1E63AU);
L_01E63A: ;
    ITR(0x1E63AU);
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
    ITR(0x1E63EU);
    { /* 01E63E 01e63e lea.l src=EA(absl r=0 d=0 v=fffc00) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFFFC00U;
    }
L_01E644: ;
    ITR(0x1E644U);
    { /* 01E644 01e644 move.b src=EA(ind r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = rd8(a1);
        SETB(d2, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E646: ;
    ITR(0x1E646U);
    { /* 01E646 01e646 btst.l src=EA(imm r=0 d=0 v=7) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x7U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E64A: ;
    ITR(0x1E64AU);
    { /* 01E64A 01e64a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E660;
    }
L_01E64C: ;
    ITR(0x1E64CU);
    { /* 01E64C 01e64c btst.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E650: ;
    ITR(0x1E650U);
    { /* 01E650 01e650 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01E660;
    }
L_01E652: ;
    ITR(0x1E652U);
    { /* 01E652 01e652 move.b src=EA(d16 r=1 d=2 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2U));
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_01E656: ;
    ITR(0x1E656U);
    { /* 01E656 01e656 jmp src=EA(absl r=0 d=0 v=6f68) dst=None */
        { g_006F68(); return; }
    }
L_01E660: ;
    ITR(0x1E660U);
    { /* 01E660 01e660 btst.b src=EA(imm r=0 d=0 v=4) dst=EA(absw r=0 d=0 v=fffffa01) */
        { uint32_t t1 = (0x4U) & 7;
        uint32_t t3 = 0xFFFFFA01U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_01E666: ;
    ITR(0x1E666U);
    { /* 01E666 01e666 bcc src=None dst=None cc=7 */
        if (COND_7) { BUDGET_CHECK(0x1E63EU); goto L_01E63E; }
    }
L_01E668: ;
    ITR(0x1E668U);
    { /* 01E668 01e668 bclr.b src=EA(imm r=0 d=0 v=6) dst=EA(absw r=0 d=0 v=fffffa11) */
        { uint32_t t1 = (0x6U) & 7;
        uint32_t t3 = 0xFFFFFA11U;
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        wr8(t3, t2 & ~(1u << t1));
        }
    }
L_01E66E: ;
    ITR(0x1E66EU);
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
    ITR(0x1E672U);
    { /* 01E672 01e672 rte src=None dst=None */
        RTE();
    }
}

void g_01E920(void)
{
    FN_ENTER(0x1E920U);
L_01E920: ;
    ITR(0x1E920U);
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
    ITR(0x1E924U);
    { /* 01E924 01e924 rte src=None dst=None */
        RTE();
    }
}

void g_01EA88(void)
{
    FN_ENTER(0x1EA88U);
L_01EA88: ;
    ITR(0x1EA88U);
    { /* 01EA88 01ea88 movem_to_mem.l src=None dst=EA(pre r=7 d=0 v=0) */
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
L_01EA8C: ;
    ITR(0x1EA8CU);
    { /* 01EA8C 01ea8c movea.l src=EA(absw r=0 d=0 v=52a) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32(0x52AU);
    }
L_01EA90: ;
    ITR(0x1EA90U);
    { /* 01EA90 01ea90 movea.l src=EA(absw r=0 d=0 v=f84) dst=EA(an r=1 d=0 v=0) */
        a1 = rd32(0xF84U);
    }
L_01EA94: ;
    ITR(0x1EA94U);
    { /* 01EA94 01ea94 move.w src=EA(absw r=0 d=0 v=36a) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = rd16(0x36AU);
        SETW(d7, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01EA98: ;
    ITR(0x1EA98U);
    { /* 01EA98 01ea98 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EB68;
    }
L_01EA9C: ;
    ITR(0x1EA9CU);
    { /* 01EA9C 01ea9c addq.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01EA9E: ;
    ITR(0x1EA9EU);
    { /* 01EA9E 01ea9e subq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        SETW(d7, t3);
        }
    }
L_01EAA0: ;
    ITR(0x1EAA0U);
    { /* 01EAA0 01eaa0 move.w src=EA(ind r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16(a1);
        SETW(d0, t1);
        }
    }
L_01EAA2: ;
    ITR(0x1EAA2U);
    { /* 01EAA2 01eaa2 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_01EAA4: ;
    ITR(0x1EAA4U);
    { /* 01EAA4 01eaa4 move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01EAA6: ;
    ITR(0x1EAA6U);
    { /* 01EAA6 01eaa6 move.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01EAA8: ;
    ITR(0x1EAA8U);
    { /* 01EAA8 01eaa8 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01EAAA: ;
    ITR(0x1EAAAU);
    { /* 01EAAA 01eaaa move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d5, t1);
        }
    }
L_01EAAC: ;
    ITR(0x1EAACU);
    { /* 01EAAC 01eaac andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EAB0: ;
    ITR(0x1EAB0U);
    { /* 01EAB0 01eab0 andi.w src=EA(imm r=0 d=0 v=f) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d3 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d3, t3);
        }
    }
L_01EAB4: ;
    ITR(0x1EAB4U);
    { /* 01EAB4 01eab4 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01EAB8: ;
    ITR(0x1EAB8U);
    { /* 01EAB8 01eab8 andi.w src=EA(imm r=0 d=0 v=f0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = 0xF0U;
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01EABC: ;
    ITR(0x1EABCU);
    { /* 01EABC 01eabc andi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01EAC0: ;
    ITR(0x1EAC0U);
    { /* 01EAC0 01eac0 andi.w src=EA(imm r=0 d=0 v=f00) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = 0xF00U;
        uint32_t t2 = (d5 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d5, t3);
        }
    }
L_01EAC4: ;
    ITR(0x1EAC4U);
    { /* 01EAC4 01eac4 lsl.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01EAC6: ;
    ITR(0x1EAC6U);
    { /* 01EAC6 01eac6 bclr.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x4U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        d0 = t2 & ~(1u << t1);
        }
    }
L_01EACA: ;
    ITR(0x1EACAU);
    { /* 01EACA 01eaca bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EAD0;
    }
L_01EACC: ;
    ITR(0x1EACCU);
    { /* 01EACC 01eacc bset.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        d0 = t2 | (1u << t1);
        }
    }
L_01EAD0: ;
    ITR(0x1EAD0U);
    { /* 01EAD0 01ead0 lsl.w src=None dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d3 & 0xFFFF), 1, 16);
        SETW(d3, t1);
        }
    }
L_01EAD2: ;
    ITR(0x1EAD2U);
    { /* 01EAD2 01ead2 bclr.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (0x4U) & 31;
        uint32_t t2 = d3;
        fz = !((t2 >> t1) & 1);
        d3 = t2 & ~(1u << t1);
        }
    }
L_01EAD6: ;
    ITR(0x1EAD6U);
    { /* 01EAD6 01ead6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EADC;
    }
L_01EAD8: ;
    ITR(0x1EAD8U);
    { /* 01EAD8 01ead8 bset.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d3;
        fz = !((t2 >> t1) & 1);
        d3 = t2 | (1u << t1);
        }
    }
L_01EADC: ;
    ITR(0x1EADCU);
    { /* 01EADC 01eadc lsr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_01EADE: ;
    ITR(0x1EADEU);
    { /* 01EADE 01eade lsr.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_01EAE0: ;
    ITR(0x1EAE0U);
    { /* 01EAE0 01eae0 lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_01EAE2: ;
    ITR(0x1EAE2U);
    { /* 01EAE2 01eae2 lsr.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d5 & 0xFFFF), 8, 16);
        SETW(d5, t1);
        }
    }
L_01EAE4: ;
    ITR(0x1EAE4U);
    { /* 01EAE4 01eae4 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_01EAE6: ;
    ITR(0x1EAE6U);
    { /* 01EAE6 01eae6 bclr.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (0x4U) & 31;
        uint32_t t2 = d1;
        fz = !((t2 >> t1) & 1);
        d1 = t2 & ~(1u << t1);
        }
    }
L_01EAEA: ;
    ITR(0x1EAEAU);
    { /* 01EAEA 01eaea bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EAF0;
    }
L_01EAEC: ;
    ITR(0x1EAECU);
    { /* 01EAEC 01eaec bset.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d1;
        fz = !((t2 >> t1) & 1);
        d1 = t2 | (1u << t1);
        }
    }
L_01EAF0: ;
    ITR(0x1EAF0U);
    { /* 01EAF0 01eaf0 lsl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d4 & 0xFFFF), 1, 16);
        SETW(d4, t1);
        }
    }
L_01EAF2: ;
    ITR(0x1EAF2U);
    { /* 01EAF2 01eaf2 bclr.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (0x4U) & 31;
        uint32_t t2 = d4;
        fz = !((t2 >> t1) & 1);
        d4 = t2 & ~(1u << t1);
        }
    }
L_01EAF6: ;
    ITR(0x1EAF6U);
    { /* 01EAF6 01eaf6 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EAFC;
    }
L_01EAF8: ;
    ITR(0x1EAF8U);
    { /* 01EAF8 01eaf8 bset.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d4;
        fz = !((t2 >> t1) & 1);
        d4 = t2 | (1u << t1);
        }
    }
L_01EAFC: ;
    ITR(0x1EAFCU);
    { /* 01EAFC 01eafc lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_01EAFE: ;
    ITR(0x1EAFEU);
    { /* 01EAFE 01eafe bclr.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x4U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        d2 = t2 & ~(1u << t1);
        }
    }
L_01EB02: ;
    ITR(0x1EB02U);
    { /* 01EB02 01eb02 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EB08;
    }
L_01EB04: ;
    ITR(0x1EB04U);
    { /* 01EB04 01eb04 bset.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        d2 = t2 | (1u << t1);
        }
    }
L_01EB08: ;
    ITR(0x1EB08U);
    { /* 01EB08 01eb08 lsl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d5 & 0xFFFF), 1, 16);
        SETW(d5, t1);
        }
    }
L_01EB0A: ;
    ITR(0x1EB0AU);
    { /* 01EB0A 01eb0a bclr.l src=EA(imm r=0 d=0 v=4) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (0x4U) & 31;
        uint32_t t2 = d5;
        fz = !((t2 >> t1) & 1);
        d5 = t2 & ~(1u << t1);
        }
    }
L_01EB0E: ;
    ITR(0x1EB0EU);
    { /* 01EB0E 01eb0e bcc src=None dst=None cc=7 */
        if (COND_7) goto L_01EB14;
    }
L_01EB10: ;
    ITR(0x1EB10U);
    { /* 01EB10 01eb10 bset.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = (0x0U) & 31;
        uint32_t t2 = d5;
        fz = !((t2 >> t1) & 1);
        d5 = t2 | (1u << t1);
        }
    }
L_01EB14: ;
    ITR(0x1EB14U);
    { /* 01EB14 01eb14 lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_01EB16: ;
    ITR(0x1EB16U);
    { /* 01EB16 01eb16 lsl.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d4 & 0xFFFF), 4, 16);
        SETW(d4, t1);
        }
    }
L_01EB18: ;
    ITR(0x1EB18U);
    { /* 01EB18 01eb18 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_01EB1A: ;
    ITR(0x1EB1AU);
    { /* 01EB1A 01eb1a lsl.w src=None dst=EA(dn r=5 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d5 & 0xFFFF), 8, 16);
        SETW(d5, t1);
        }
    }
L_01EB1C: ;
    ITR(0x1EB1CU);
    { /* 01EB1C 01eb1c addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EB1E: ;
    ITR(0x1EB1EU);
    { /* 01EB1E 01eb1e cmp.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EB20: ;
    ITR(0x1EB20U);
    { /* 01EB20 01eb20 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_01EB24;
    }
L_01EB22: ;
    ITR(0x1EB22U);
    { /* 01EB22 01eb22 move.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        SETW(d0, t1);
        }
    }
L_01EB24: ;
    ITR(0x1EB24U);
    { /* 01EB24 01eb24 addi.w src=EA(imm r=0 d=0 v=10) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = 0x10U;
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d1, t3);
        }
    }
L_01EB28: ;
    ITR(0x1EB28U);
    { /* 01EB28 01eb28 cmp.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (d1 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EB2A: ;
    ITR(0x1EB2AU);
    { /* 01EB2A 01eb2a bcc src=None dst=None cc=15 */
        if (COND_15) goto L_01EB2E;
    }
L_01EB2C: ;
    ITR(0x1EB2CU);
    { /* 01EB2C 01eb2c move.w src=EA(dn r=4 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        SETW(d1, t1);
        }
    }
L_01EB2E: ;
    ITR(0x1EB2EU);
    { /* 01EB2E 01eb2e addi.w src=EA(imm r=0 d=0 v=100) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x100U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        }
    }
L_01EB32: ;
    ITR(0x1EB32U);
    { /* 01EB32 01eb32 cmp.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EB34: ;
    ITR(0x1EB34U);
    { /* 01EB34 01eb34 bcc src=None dst=None cc=15 */
        if (COND_15) goto L_01EB38;
    }
L_01EB36: ;
    ITR(0x1EB36U);
    { /* 01EB36 01eb36 move.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (d5 & 0xFFFF);
        SETW(d2, t1);
        }
    }
L_01EB38: ;
    ITR(0x1EB38U);
    { /* 01EB38 01eb38 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_01EB3A: ;
    ITR(0x1EB3AU);
    { /* 01EB3A 01eb3a bcc src=None dst=None cc=4 */
        if (COND_4) goto L_01EB40;
    }
L_01EB3C: ;
    ITR(0x1EB3CU);
    { /* 01EB3C 01eb3c bset.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (0x3U) & 31;
        uint32_t t2 = d0;
        fz = !((t2 >> t1) & 1);
        d0 = t2 | (1u << t1);
        }
    }
L_01EB40: ;
    ITR(0x1EB40U);
    { /* 01EB40 01eb40 lsr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_01EB42: ;
    ITR(0x1EB42U);
    { /* 01EB42 01eb42 lsr.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d1 & 0xFFFF), 1, 16);
        SETW(d1, t1);
        }
    }
L_01EB44: ;
    ITR(0x1EB44U);
    { /* 01EB44 01eb44 bcc src=None dst=None cc=4 */
        if (COND_4) goto L_01EB4A;
    }
L_01EB46: ;
    ITR(0x1EB46U);
    { /* 01EB46 01eb46 bset.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = (0x3U) & 31;
        uint32_t t2 = d1;
        fz = !((t2 >> t1) & 1);
        d1 = t2 | (1u << t1);
        }
    }
L_01EB4A: ;
    ITR(0x1EB4AU);
    { /* 01EB4A 01eb4a lsl.w src=None dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d1 & 0xFFFF), 4, 16);
        SETW(d1, t1);
        }
    }
L_01EB4C: ;
    ITR(0x1EB4CU);
    { /* 01EB4C 01eb4c lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_01EB4E: ;
    ITR(0x1EB4EU);
    { /* 01EB4E 01eb4e lsr.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), 1, 16);
        SETW(d2, t1);
        }
    }
L_01EB50: ;
    ITR(0x1EB50U);
    { /* 01EB50 01eb50 bcc src=None dst=None cc=4 */
        if (COND_4) goto L_01EB56;
    }
L_01EB52: ;
    ITR(0x1EB52U);
    { /* 01EB52 01eb52 bset.l src=EA(imm r=0 d=0 v=3) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = (0x3U) & 31;
        uint32_t t2 = d2;
        fz = !((t2 >> t1) & 1);
        d2 = t2 | (1u << t1);
        }
    }
L_01EB56: ;
    ITR(0x1EB56U);
    { /* 01EB56 01eb56 lsl.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 1, (d2 & 0xFFFF), 8, 16);
        SETW(d2, t1);
        }
    }
L_01EB58: ;
    ITR(0x1EB58U);
    { /* 01EB58 01eb58 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EB5A: ;
    ITR(0x1EB5AU);
    { /* 01EB5A 01eb5a or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_01EB5C: ;
    ITR(0x1EB5CU);
    { /* 01EB5C 01eb5c move.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = a1; a1 += 2;
        wr16(t2, t1);
        }
    }
L_01EB5E: ;
    ITR(0x1EB5EU);
    { /* 01EB5E 01eb5e cmpi.w src=EA(imm r=0 d=0 v=8) dst=EA(dn r=7 d=0 v=0) */
        { uint32_t t1 = 0x8U;
        uint32_t t2 = (d7 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_01EB62: ;
    ITR(0x1EB62U);
    { /* 01EB62 01eb62 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_01EB68;
    }
L_01EB64: ;
    ITR(0x1EB64U);
    { /* 01EB64 01eb64 lea.l src=EA(absw r=0 d=0 v=536c) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x536CU;
    }
L_01EB68: ;
    ITR(0x1EB68U);
    { /* 01EB68 01eb68 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1EAA0U); goto L_01EAA0; }
        }
    }
L_01EB6C: ;
    ITR(0x1EB6CU);
    { /* 01EB6C 01eb6c movem_to_reg.l src=EA(post r=7 d=0 v=0) dst=None */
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
L_01EB70: ;
    ITR(0x1EB70U);
    { /* 01EB70 01eb70 rts src=None dst=None */
        RTS();
    }
}

void g_01FDFE(void)
{
    FN_ENTER(0x1FDFEU);
L_01FDFE: ;
    ITR(0x1FDFEU);
    { /* 01FDFE 01fdfe movea.l src=EA(an r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = a0;
    }
L_01FE00: ;
    ITR(0x1FE00U);
    { /* 01FE00 01fe00 movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_01FE04: ;
    ITR(0x1FE04U);
    { /* 01FE04 01fe04 lsr.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), d5 & 63, 16);
        SETW(d0, t1);
        }
    }
L_01FE06: ;
    ITR(0x1FE06U);
    { /* 01FE06 01fe06 lsr.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d1 & 0xFFFF), d5 & 63, 16);
        SETW(d1, t1);
        }
    }
L_01FE08: ;
    ITR(0x1FE08U);
    { /* 01FE08 01fe08 lsr.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d2 & 0xFFFF), d5 & 63, 16);
        SETW(d2, t1);
        }
    }
L_01FE0A: ;
    ITR(0x1FE0AU);
    { /* 01FE0A 01fe0a lsr.w src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d3 & 0xFFFF), d5 & 63, 16);
        SETW(d3, t1);
        }
    }
L_01FE0C: ;
    ITR(0x1FE0CU);
    { /* 01FE0C 01fe0c movem_to_mem.w src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t ad = a3;
        wr16(ad, d0); ad += 2;
        wr16(ad, d1); ad += 2;
        wr16(ad, d2); ad += 2;
        wr16(ad, d3); ad += 2;
        }
    }
L_01FE10: ;
    ITR(0x1FE10U);
    { /* 01FE10 01fe10 addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_01FE12: ;
    ITR(0x1FE12U);
    { /* 01FE12 01fe12 move.w src=EA(an r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (a4 & 0xFFFF);
        SETW(d6, t1);
        FLAGS_LOGIC(t1, 0xFFFFU, 0x8000U);
        }
    }
L_01FE14: ;
    ITR(0x1FE14U);
    { /* 01FE14 01fe14 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) goto L_01FE20;
        }
    }
L_01FE18: ;
    ITR(0x1FE18U);
    { /* 01FE18 01fe18 adda.w src=EA(an r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((a5 & 0xFFFF));
    }
L_01FE1A: ;
    ITR(0x1FE1AU);
    { /* 01FE1A 01fe1a dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FDFEU); goto L_01FDFE; }
        }
    }
L_01FE1E: ;
    ITR(0x1FE1EU);
    { /* 01FE1E 01fe1e rts src=None dst=None */
        RTS();
    }
L_01FE20: ;
    ITR(0x1FE20U);
    { /* 01FE20 01fe20 movem_to_reg.w src=EA(post r=2 d=0 v=0) dst=None */
        {
        uint32_t ad = a2;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a2 = ad;
        }
    }
L_01FE24: ;
    ITR(0x1FE24U);
    { /* 01FE24 01fe24 swap.w src=None dst=EA(dn r=0 d=0 v=0) */
        d0 = (d0 << 16) | (d0 >> 16);
    }
L_01FE26: ;
    ITR(0x1FE26U);
    { /* 01FE26 01fe26 swap.w src=None dst=EA(dn r=1 d=0 v=0) */
        d1 = (d1 << 16) | (d1 >> 16);
    }
L_01FE28: ;
    ITR(0x1FE28U);
    { /* 01FE28 01fe28 swap.w src=None dst=EA(dn r=2 d=0 v=0) */
        d2 = (d2 << 16) | (d2 >> 16);
    }
L_01FE2A: ;
    ITR(0x1FE2AU);
    { /* 01FE2A 01fe2a swap.w src=None dst=EA(dn r=3 d=0 v=0) */
        d3 = (d3 << 16) | (d3 >> 16);
    }
L_01FE2C: ;
    ITR(0x1FE2CU);
    { /* 01FE2C 01fe2c move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d0, t1);
        }
    }
L_01FE2E: ;
    ITR(0x1FE2EU);
    { /* 01FE2E 01fe2e move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d1, t1);
        }
    }
L_01FE30: ;
    ITR(0x1FE30U);
    { /* 01FE30 01fe30 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d2, t1);
        }
    }
L_01FE32: ;
    ITR(0x1FE32U);
    { /* 01FE32 01fe32 move.w src=EA(post r=0 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        uint32_t t2 = a0; a0 += 2;
        { uint32_t t1 = rd16(t2);
        SETW(d3, t1);
        }
    }
L_01FE34: ;
    ITR(0x1FE34U);
    { /* 01FE34 01fe34 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d0, d5 & 63, 32);
        d0 = t1;
        }
    }
L_01FE36: ;
    ITR(0x1FE36U);
    { /* 01FE36 01fe36 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=1 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d1, d5 & 63, 32);
        d1 = t1;
        }
    }
L_01FE38: ;
    ITR(0x1FE38U);
    { /* 01FE38 01fe38 lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d2, d5 & 63, 32);
        d2 = t1;
        }
    }
L_01FE3A: ;
    ITR(0x1FE3AU);
    { /* 01FE3A 01fe3a lsr.l src=EA(dn r=5 d=0 v=0) dst=EA(dn r=3 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, d3, d5 & 63, 32);
        d3 = t1;
        }
    }
L_01FE3C: ;
    ITR(0x1FE3CU);
    { /* 01FE3C 01fe3c movem_to_mem.w src=None dst=EA(ind r=3 d=0 v=0) */
        { uint32_t ad = a3;
        wr16(ad, d0); ad += 2;
        wr16(ad, d1); ad += 2;
        wr16(ad, d2); ad += 2;
        wr16(ad, d3); ad += 2;
        }
    }
L_01FE40: ;
    ITR(0x1FE40U);
    { /* 01FE40 01fe40 addq.l src=EA(imm r=0 d=0 v=8) dst=EA(an r=3 d=0 v=0) */
        a3 += 0x8U;
    }
L_01FE42: ;
    ITR(0x1FE42U);
    { /* 01FE42 01fe42 bra src=None dst=None cc=0 */
        { BUDGET_CHECK(0x1FE14U); goto L_01FE14; }
    }
}

void g_01FF08(void)
{
    FN_ENTER(0x1FF08U);
L_01FF08: ;
    ITR(0x1FF08U);
    { /* 01FF08 01ff08 move.w src=EA(an r=4 d=0 v=0) dst=EA(dn r=6 d=0 v=0) */
        { uint32_t t1 = (a4 & 0xFFFF);
        SETW(d6, t1);
        }
    }
L_01FF0A: ;
    ITR(0x1FF0AU);
    { /* 01FF0A 01ff0a movem_to_reg.w src=EA(post r=0 d=0 v=0) dst=None */
        {
        uint32_t ad = a0;
        d0 = SX16(rd16(ad)); ad += 2;
        d1 = SX16(rd16(ad)); ad += 2;
        d2 = SX16(rd16(ad)); ad += 2;
        d3 = SX16(rd16(ad)); ad += 2;
        a0 = ad;
        }
    }
L_01FF0E: ;
    ITR(0x1FF0EU);
    { /* 01FF0E 01ff0e move.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        SETW(d4, t1);
        }
    }
L_01FF10: ;
    ITR(0x1FF10U);
    { /* 01FF10 01ff10 or.w src=EA(dn r=1 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01FF12: ;
    ITR(0x1FF12U);
    { /* 01FF12 01ff12 or.w src=EA(dn r=2 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01FF14: ;
    ITR(0x1FF14U);
    { /* 01FF14 01ff14 or.w src=EA(dn r=3 d=0 v=0) dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t2 = (d4 & 0xFFFF);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        SETW(d4, t3);
        }
    }
L_01FF16: ;
    ITR(0x1FF16U);
    { /* 01FF16 01ff16 not.w src=None dst=EA(dn r=4 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t2 = (~t1) & 0xFFFFU;
        SETW(d4, t2);
        }
    }
L_01FF18: ;
    ITR(0x1FF18U);
    { /* 01FF18 01ff18 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FF1A: ;
    ITR(0x1FF1AU);
    { /* 01FF1A 01ff1a or.w src=EA(dn r=0 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01FF1C: ;
    ITR(0x1FF1CU);
    { /* 01FF1C 01ff1c and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FF1E: ;
    ITR(0x1FF1EU);
    { /* 01FF1E 01ff1e or.w src=EA(dn r=1 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d1 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01FF20: ;
    ITR(0x1FF20U);
    { /* 01FF20 01ff20 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FF22: ;
    ITR(0x1FF22U);
    { /* 01FF22 01ff22 or.w src=EA(dn r=2 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d2 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        }
    }
L_01FF24: ;
    ITR(0x1FF24U);
    { /* 01FF24 01ff24 and.w src=EA(dn r=4 d=0 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = (d4 & 0xFFFF);
        uint32_t t4 = a1;
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_01FF26: ;
    ITR(0x1FF26U);
    { /* 01FF26 01ff26 or.w src=EA(dn r=3 d=0 v=0) dst=EA(post r=1 d=0 v=0) */
        { uint32_t t1 = (d3 & 0xFFFF);
        uint32_t t4 = a1; a1 += 2;
        uint32_t t5 = t4;
        uint32_t t2 = rd16(t5);
        uint32_t t3 = (t2 | t1) & 0xFFFFU;
        wr16(t5, t3);
        FLAGS_LOGIC(t3, 0xFFFFU, 0x8000U);
        }
    }
L_01FF28: ;
    ITR(0x1FF28U);
    { /* 01FF28 01ff28 dbcc.w src=None dst=EA(dn r=6 d=0 v=0) cc=1 */
        {
        SETW(d6, d6 - 1); if ((d6 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FF0AU); goto L_01FF0A; }
        }
    }
L_01FF2C: ;
    ITR(0x1FF2CU);
    { /* 01FF2C 01ff2c adda.w src=EA(an r=5 d=0 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 += SX16((a5 & 0xFFFF));
    }
L_01FF2E: ;
    ITR(0x1FF2EU);
    { /* 01FF2E 01ff2e adda.w src=EA(an r=6 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 += SX16((a6 & 0xFFFF));
    }
L_01FF30: ;
    ITR(0x1FF30U);
    { /* 01FF30 01ff30 dbcc.w src=None dst=EA(dn r=7 d=0 v=0) cc=1 */
        {
        SETW(d7, d7 - 1); if ((d7 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x1FF08U); goto L_01FF08; }
        }
    }
L_01FF34: ;
    ITR(0x1FF34U);
    { /* 01FF34 01ff34 rts src=None dst=None */
        RTS();
    }
}

void g_0202FC(void)
{
    FN_ENTER(0x202FCU);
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

void g_02034E(void)
{
    FN_ENTER(0x2034EU);
L_02034E: ;
    ITR(0x2034EU);
    { /* 02034E 02034e lea.l src=EA(pcd r=0 d=0 v=20b04) dst=EA(an r=6 d=0 v=0) */
        a6 = 0x20B04U;
    }
L_020352: ;
    ITR(0x20352U);
    { /* 020352 020352 clr.w src=None dst=EA(d16 r=6 d=12 v=0) */
        wr16((a6 + 0xCU), 0);
    }
L_020356: ;
    ITR(0x20356U);
    { /* 020356 020356 lea.l src=EA(pcd r=0 d=0 v=20a54) dst=EA(an r=4 d=0 v=0) */
        a4 = 0x20A54U;
    }
L_02035A: ;
    ITR(0x2035AU);
    { /* 02035A 02035a lea.l src=EA(d16 r=6 d=18 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a6 + 0x12U);
    }
L_02035E: ;
    ITR(0x2035EU);
    { /* 02035E 02035e move.l src=EA(imm r=0 d=0 v=20b1e) dst=EA(d16 r=6 d=38 v=0) */
        { uint32_t t1 = 0x20B1EU;
        wr32((a6 + 0x26U), t1);
        }
    }
L_020366: ;
    ITR(0x20366U);
    { /* 020366 020366 tst.w src=None dst=EA(d16 r=4 d=8 v=0) */
        { uint32_t t = rd16((a4 + 0x8U));
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_02036A: ;
    ITR(0x2036AU);
    { /* 02036A 02036a bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02040A;
    }
L_02036E: ;
    ITR(0x2036EU);
    { /* 02036E 02036e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020370: ;
    ITR(0x20370U);
    { /* 020370 020370 bsr src=None dst=None cc=1 */
        CALL(g_020736, 0x20374U);
    }
L_020374: ;
    ITR(0x20374U);
    { /* 020374 020374 move.l src=EA(d16 r=4 d=4 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd32((a4 + 0x4U));
        d0 = t1;
        FLAGS_LOGIC(t1, 0xFFFFFFFFU, 0x80000000U);
        }
    }
L_020378: ;
    ITR(0x20378U);
    { /* 020378 020378 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0204A0;
    }
L_02037C: ;
    ITR(0x2037CU);
    { /* 02037C 02037c movea.l src=EA(dn r=0 d=0 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = d0;
    }
L_02037E: ;
    ITR(0x2037EU);
    { /* 02037E 02037e moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
    }
L_020380: ;
    ITR(0x20380U);
    { /* 020380 020380 move.b src=EA(post r=2 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        uint32_t t2 = a2; a2 += 1;
        { uint32_t t1 = rd8(t2);
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_020382: ;
    ITR(0x20382U);
    { /* 020382 020382 bcc src=None dst=None cc=10 */
        if (COND_10) goto L_0203D8;
    }
L_020384: ;
    ITR(0x20384U);
    { /* 020384 020384 subi.b src=EA(imm r=0 d=0 v=80) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x80U;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_020388: ;
    ITR(0x20388U);
    { /* 020388 020388 add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_02038A: ;
    ITR(0x2038AU);
    { /* 02038A 02038a add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02038C: ;
    ITR(0x2038CU);
    { /* 02038C 02038c movea.l src=EA(pcx r=0 d=0 v=20394) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((0x20394U + ((uint32_t)(int32_t)(int16_t)d0)));
    }
L_020390: ;
    ITR(0x20390U);
    { /* 020390 020390 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020392: ;
    ITR(0x20392U);
    { /* 020392 020392 jmp src=EA(ind r=0 d=0 v=0) dst=None */
        { call_dynamic(a0); return; }
    }
L_0203D8: ;
    ITR(0x203D8U);
    { /* 0203D8 0203d8 add.b src=EA(d16 r=4 d=52 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x34U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0203DC: ;
    ITR(0x203DCU);
    { /* 0203DC 0203dc add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0203DE: ;
    ITR(0x203DEU);
    { /* 0203DE 0203de lea.l src=EA(pcd r=0 d=0 v=20908) dst=EA(an r=0 d=0 v=0) */
        a0 = 0x20908U;
    }
L_0203E2: ;
    ITR(0x203E2U);
    { /* 0203E2 0203e2 move.w src=EA(idx r=0 d=0 v=0) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = rd16((a0 + 0x0U + ((uint32_t)(int32_t)(int16_t)d0)));
        wr16((a4 + 0xCU), t1);
        }
    }
L_0203E8: ;
    ITR(0x203E8U);
    { /* 0203E8 0203e8 move.b src=EA(d16 r=4 d=24 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x18U));
        SETB(d0, t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_0203EC: ;
    ITR(0x203ECU);
    { /* 0203EC 0203ec bsr src=None dst=None cc=1 */
        CALL(g_020736, 0x203F0U);
    }
L_0203F0: ;
    ITR(0x203F0U);
    { /* 0203F0 0203f0 bsr src=None dst=None cc=1 */
        CALL(g_02076A, 0x203F4U);
    }
L_0203F4: ;
    ITR(0x203F4U);
    { /* 0203F4 0203f4 clr.b src=None dst=EA(d16 r=4 d=50 v=0) */
        wr8((a4 + 0x32U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_0203F8: ;
    ITR(0x203F8U);
    { /* 0203F8 0203f8 bsr src=None dst=None cc=1 */
        CALL(g_020750, 0x203FCU);
    }
L_0203FC: ;
    ITR(0x203FCU);
    { /* 0203FC 0203fc clr.w src=None dst=EA(d16 r=4 d=14 v=0) */
        wr16((a4 + 0xEU), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
    { g_020400(); return; }
L_02040A: ;
    ITR(0x2040AU);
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
    ITR(0x2040EU);
    { /* 02040E 02040e movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_020410: ;
    ITR(0x20410U);
    { /* 020410 020410 moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_020412: ;
    ITR(0x20412U);
    { /* 020412 020412 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_020414: ;
    ITR(0x20414U);
    { /* 020414 020414 tst.b src=None dst=EA(d16 r=1 d=26 v=0) */
        { uint32_t t = rd8((a1 + 0x1AU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020418: ;
    ITR(0x20418U);
    { /* 020418 020418 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020422;
    }
L_02041A: ;
    ITR(0x2041AU);
    { /* 02041A 02041a subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=26 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1AU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02041E: ;
    ITR(0x2041EU);
    { /* 02041E 02041e addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020420: ;
    ITR(0x20420U);
    { /* 020420 020420 bra src=None dst=None cc=0 */
        goto L_020444;
    }
L_020422: ;
    ITR(0x20422U);
    { /* 020422 020422 tst.b src=None dst=EA(d16 r=1 d=28 v=0) */
        { uint32_t t = rd8((a1 + 0x1CU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020426: ;
    ITR(0x20426U);
    { /* 020426 020426 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02043E;
    }
L_020428: ;
    ITR(0x20428U);
    { /* 020428 020428 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=28 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1CU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02042C: ;
    ITR(0x2042CU);
    { /* 02042C 02042c move.b src=EA(d16 r=1 d=38 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x26U));
        SETB(d0, t1);
        }
    }
L_020430: ;
    ITR(0x20430U);
    { /* 020430 020430 add.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=50 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a4 + 0x32U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020434: ;
    ITR(0x20434U);
    { /* 020434 020434 move.b src=EA(d16 r=1 d=42 v=0) dst=EA(d16 r=1 d=26 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2AU));
        wr8((a1 + 0x1AU), t1);
        }
    }
L_02043A: ;
    ITR(0x2043AU);
    { /* 02043A 02043a addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02043C: ;
    ITR(0x2043CU);
    { /* 02043C 02043c bra src=None dst=None cc=0 */
        goto L_020444;
    }
L_02043E: ;
    ITR(0x2043EU);
    { /* 02043E 02043e addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_020440: ;
    ITR(0x20440U);
    { /* 020440 020440 dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x20414U); goto L_020414; }
        }
    }
L_020444: ;
    ITR(0x20444U);
    { /* 020444 020444 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020446: ;
    ITR(0x20446U);
    { /* 020446 020446 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_020458;
    }
L_020448: ;
    ITR(0x20448U);
    { /* 020448 020448 clr.b src=None dst=EA(d16 r=4 d=50 v=0) */
        wr8((a4 + 0x32U), 0);
        fn = 0; fz = 1; fv = 0; fc = 0;
    }
L_02044C: ;
    ITR(0x2044CU);
    { /* 02044C 02044c btst.b src=EA(imm r=0 d=0 v=0) dst=EA(d16 r=4 d=51 v=0) */
        { uint32_t t1 = (0x0U) & 7;
        uint32_t t3 = (a4 + 0x33U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_020452: ;
    ITR(0x20452U);
    { /* 020452 020452 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020458;
    }
L_020454: ;
    ITR(0x20454U);
    { /* 020454 020454 bsr src=None dst=None cc=1 */
        CALL(g_02076A, 0x20458U);
    }
L_020458: ;
    ITR(0x20458U);
    { /* 020458 020458 movea.l src=EA(an r=4 d=0 v=0) dst=EA(an r=1 d=0 v=0) */
        a1 = a4;
    }
L_02045A: ;
    ITR(0x2045AU);
    { /* 02045A 02045a moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=3 d=0 v=0) */
        d3 = 0x1U;
    }
L_02045C: ;
    ITR(0x2045CU);
    { /* 02045C 02045c moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_02045E: ;
    ITR(0x2045EU);
    { /* 02045E 02045e tst.b src=None dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t = rd8((a1 + 0x1EU));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020462: ;
    ITR(0x20462U);
    { /* 020462 020462 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02046C;
    }
L_020464: ;
    ITR(0x20464U);
    { /* 020464 020464 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x1EU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020468: ;
    ITR(0x20468U);
    { /* 020468 020468 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_02046A: ;
    ITR(0x2046AU);
    { /* 02046A 02046a bra src=None dst=None cc=0 */
        goto L_020490;
    }
L_02046C: ;
    ITR(0x2046CU);
    { /* 02046C 02046c tst.b src=None dst=EA(d16 r=1 d=32 v=0) */
        { uint32_t t = rd8((a1 + 0x20U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020470: ;
    ITR(0x20470U);
    { /* 020470 020470 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02048A;
    }
L_020472: ;
    ITR(0x20472U);
    { /* 020472 020472 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=32 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x20U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020476: ;
    ITR(0x20476U);
    { /* 020476 020476 move.b src=EA(d16 r=1 d=40 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x28U));
        SETB(d0, t1);
        }
    }
L_02047A: ;
    ITR(0x2047AU);
    { /* 02047A 02047a ext.w src=None dst=EA(dn r=0 d=0 v=0) */
        SETW(d0, SX8(d0));
    }
L_02047C: ;
    ITR(0x2047CU);
    { /* 02047C 02047c add.w src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=14 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t4 = (a4 + 0xEU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_020480: ;
    ITR(0x20480U);
    { /* 020480 020480 move.b src=EA(d16 r=1 d=44 v=0) dst=EA(d16 r=1 d=30 v=0) */
        { uint32_t t1 = rd8((a1 + 0x2CU));
        wr8((a1 + 0x1EU), t1);
        }
    }
L_020486: ;
    ITR(0x20486U);
    { /* 020486 020486 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020488: ;
    ITR(0x20488U);
    { /* 020488 020488 bra src=None dst=None cc=0 */
        goto L_020490;
    }
L_02048A: ;
    ITR(0x2048AU);
    { /* 02048A 02048a addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_02048C: ;
    ITR(0x2048CU);
    { /* 02048C 02048c dbcc.w src=None dst=EA(dn r=3 d=0 v=0) cc=1 */
        {
        SETW(d3, d3 - 1); if ((d3 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x2045EU); goto L_02045E; }
        }
    }
L_020490: ;
    ITR(0x20490U);
    { /* 020490 020490 tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_020492: ;
    ITR(0x20492U);
    { /* 020492 020492 bcc src=None dst=None cc=6 */
        if (COND_6) goto L_0204A0;
    }
L_020494: ;
    ITR(0x20494U);
    { /* 020494 020494 btst.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=4 d=51 v=0) */
        { uint32_t t1 = (0x1U) & 7;
        uint32_t t3 = (a4 + 0x33U);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_02049A: ;
    ITR(0x2049AU);
    { /* 02049A 02049a bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0204A0;
    }
L_02049C: ;
    ITR(0x2049CU);
    { /* 02049C 02049c bsr src=None dst=None cc=1 */
        CALL(g_020750, 0x204A0U);
    }
L_0204A0: ;
    ITR(0x204A0U);
    { /* 0204A0 0204a0 move.b src=EA(d16 r=4 d=25 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x19U));
        SETB(d0, t1);
        }
    }
L_0204A4: ;
    ITR(0x204A4U);
    { /* 0204A4 0204a4 add.b src=EA(d16 r=4 d=50 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0x32U));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0204A8: ;
    ITR(0x204A8U);
    { /* 0204A8 0204a8 andi.b src=EA(imm r=0 d=0 v=f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_0204AC: ;
    ITR(0x204ACU);
    { /* 0204AC 0204ac movea.l src=EA(d16 r=6 d=38 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = rd32((a6 + 0x26U));
    }
L_0204B0: ;
    ITR(0x204B0U);
    { /* 0204B0 0204b0 move.b src=EA(dn r=0 d=0 v=0) dst=EA(ind r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8(a0, t1);
        }
    }
L_0204B2: ;
    ITR(0x204B2U);
    { /* 0204B2 0204b2 move.w src=EA(d16 r=4 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0xCU));
        SETW(d0, t1);
        }
    }
L_0204B6: ;
    ITR(0x204B6U);
    { /* 0204B6 0204b6 add.w src=EA(d16 r=4 d=14 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd16((a4 + 0xEU));
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0204BA: ;
    ITR(0x204BAU);
    { /* 0204BA 0204ba andi.w src=EA(imm r=0 d=0 v=fff) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0xFFFU;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 & t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0204BE: ;
    ITR(0x204BEU);
    { /* 0204BE 0204be add.w src=EA(dn r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFFFF);
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d0, t3);
        }
    }
L_0204C0: ;
    ITR(0x204C0U);
    { /* 0204C0 0204c0 cmpi.w src=EA(imm r=0 d=0 v=1000) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1000U;
        uint32_t t2 = (d0 & 0xFFFF);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0204C4: ;
    ITR(0x204C4U);
    { /* 0204C4 0204c4 bcc src=None dst=None cc=5 */
        if (COND_5) goto L_0204C8;
    }
L_0204C6: ;
    ITR(0x204C6U);
    { /* 0204C6 0204c6 lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 1, 16);
        SETW(d0, t1);
        }
    }
L_0204C8: ;
    ITR(0x204C8U);
    { /* 0204C8 0204c8 move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a3; a3 += 1;
        wr8(t2, t1);
        }
    }
L_0204CA: ;
    ITR(0x204CAU);
    { /* 0204CA 0204ca lsr.w src=None dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = shift_op(1, 0, (d0 & 0xFFFF), 8, 16);
        SETW(d0, t1);
        }
    }
L_0204CC: ;
    ITR(0x204CCU);
    { /* 0204CC 0204cc move.b src=EA(dn r=0 d=0 v=0) dst=EA(post r=3 d=0 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t2 = a3; a3 += 1;
        wr8(t2, t1);
        }
    }
L_0204CE: ;
    ITR(0x204CEU);
    { /* 0204CE 0204ce lea.l src=EA(d16 r=4 d=54 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = (a4 + 0x36U);
    }
L_0204D2: ;
    ITR(0x204D2U);
    { /* 0204D2 0204d2 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=6 d=12 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a6 + 0xCU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        wr16(t4, t3);
        }
    }
L_0204D6: ;
    ITR(0x204D6U);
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
    ITR(0x204DAU);
    { /* 0204DA 0204da cmpi.w src=EA(imm r=0 d=0 v=3) dst=EA(d16 r=6 d=12 v=0) */
        { uint32_t t1 = 0x3U;
        uint32_t t4 = (a6 + 0xCU);
        uint32_t t2 = rd16(t4);
        uint32_t t3 = (t2 - t1) & 0xFFFFU;
        FLAGS_SUB(t1, t2, t3, 0xFFFFU, 0x8000U, 0);
        }
    }
L_0204E0: ;
    ITR(0x204E0U);
    { /* 0204E0 0204e0 bcc src=None dst=None cc=6 */
        if (COND_6) { BUDGET_CHECK(0x20366U); goto L_020366; }
    }
L_0204E4: ;
    ITR(0x204E4U);
    { /* 0204E4 0204e4 lea.l src=EA(d16 r=6 d=18 v=0) dst=EA(an r=3 d=0 v=0) */
        a3 = (a6 + 0x12U);
    }
L_0204E8: ;
    ITR(0x204E8U);
    { /* 0204E8 0204e8 lea.l src=EA(pcd r=0 d=0 v=20af6) dst=EA(an r=1 d=0 v=0) */
        a1 = 0x20AF6U;
    }
L_0204EC: ;
    ITR(0x204ECU);
    { /* 0204EC 0204ec movea.l src=EA(an r=1 d=0 v=0) dst=EA(an r=4 d=0 v=0) */
        a4 = a1;
    }
L_0204EE: ;
    ITR(0x204EEU);
    { /* 0204EE 0204ee moveq.l src=EA(imm r=0 d=0 v=1) dst=EA(dn r=1 d=0 v=0) */
        d1 = 0x1U;
    }
L_0204F0: ;
    ITR(0x204F0U);
    { /* 0204F0 0204f0 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=2 d=0 v=0) */
        d2 = 0x0U;
    }
L_0204F2: ;
    ITR(0x204F2U);
    { /* 0204F2 0204f2 tst.b src=None dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t = rd8(a1);
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_0204F4: ;
    ITR(0x204F4U);
    { /* 0204F4 0204f4 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_0204FC;
    }
L_0204F6: ;
    ITR(0x204F6U);
    { /* 0204F6 0204f6 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = a1;
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_0204F8: ;
    ITR(0x204F8U);
    { /* 0204F8 0204f8 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_0204FA: ;
    ITR(0x204FAU);
    { /* 0204FA 0204fa bra src=None dst=None cc=0 */
        goto L_02051C;
    }
L_0204FC: ;
    ITR(0x204FCU);
    { /* 0204FC 0204fc tst.b src=None dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t = rd8((a1 + 0x2U));
        FLAGS_LOGIC(t, 0xFFU, 0x80U);
        }
    }
L_020500: ;
    ITR(0x20500U);
    { /* 020500 020500 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_020516;
    }
L_020502: ;
    ITR(0x20502U);
    { /* 020502 020502 subq.b src=EA(imm r=0 d=0 v=1) dst=EA(d16 r=1 d=2 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t4 = (a1 + 0x2U);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 - t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_020506: ;
    ITR(0x20506U);
    { /* 020506 020506 move.b src=EA(d16 r=1 d=6 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x6U));
        SETB(d0, t1);
        }
    }
L_02050A: ;
    ITR(0x2050AU);
    { /* 02050A 02050a add.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=4 d=12 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        uint32_t t4 = (a4 + 0xCU);
        uint32_t t2 = rd8(t4);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        wr8(t4, t3);
        }
    }
L_02050E: ;
    ITR(0x2050EU);
    { /* 02050E 02050e move.b src=EA(d16 r=1 d=8 v=0) dst=EA(ind r=1 d=0 v=0) */
        { uint32_t t1 = rd8((a1 + 0x8U));
        wr8(a1, t1);
        }
    }
L_020512: ;
    ITR(0x20512U);
    { /* 020512 020512 addq.w src=EA(imm r=0 d=0 v=1) dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t1 = 0x1U;
        uint32_t t2 = (d2 & 0xFFFF);
        uint32_t t3 = (t2 + t1) & 0xFFFFU;
        SETW(d2, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFFFU, 0x8000U, 1);
        }
    }
L_020514: ;
    ITR(0x20514U);
    { /* 020514 020514 bra src=None dst=None cc=0 */
        goto L_02051C;
    }
L_020516: ;
    ITR(0x20516U);
    { /* 020516 020516 addq.l src=EA(imm r=0 d=0 v=1) dst=EA(an r=1 d=0 v=0) */
        a1 += 0x1U;
    }
L_020518: ;
    ITR(0x20518U);
    { /* 020518 020518 dbcc.w src=None dst=EA(dn r=1 d=0 v=0) cc=1 */
        {
        SETW(d1, d1 - 1); if ((d1 & 0xFFFF) != 0xFFFF) { BUDGET_CHECK(0x204F2U); goto L_0204F2; }
        }
    }
L_02051C: ;
    ITR(0x2051CU);
    { /* 02051C 02051c tst.w src=None dst=EA(dn r=2 d=0 v=0) */
        { uint32_t t = (d2 & 0xFFFF);
        FLAGS_LOGIC(t, 0xFFFFU, 0x8000U);
        }
    }
L_02051E: ;
    ITR(0x2051EU);
    { /* 02051E 02051e bcc src=None dst=None cc=6 */
        if (COND_6) goto L_02052C;
    }
L_020520: ;
    ITR(0x20520U);
    { /* 020520 020520 btst.b src=EA(imm r=0 d=0 v=2) dst=EA(d16 r=4 d=10 v=0) */
        { uint32_t t1 = (0x2U) & 7;
        uint32_t t3 = (a4 + 0xAU);
        uint32_t t2 = rd8(t3);
        fz = !((t2 >> t1) & 1);
        }
    }
L_020526: ;
    ITR(0x20526U);
    { /* 020526 020526 bcc src=None dst=None cc=7 */
        if (COND_7) goto L_02052C;
    }
L_020528: ;
    ITR(0x20528U);
    { /* 020528 020528 bsr src=None dst=None cc=1 */
        CALL(g_020784, 0x2052CU);
    }
L_02052C: ;
    ITR(0x2052CU);
    { /* 02052C 02052c move.b src=EA(d16 r=4 d=11 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xBU));
        SETB(d0, t1);
        }
    }
L_020530: ;
    ITR(0x20530U);
    { /* 020530 020530 add.b src=EA(d16 r=4 d=12 v=0) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = rd8((a4 + 0xCU));
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 + t1) & 0xFFU;
        SETB(d0, t3);
        FLAGS_ADD(t1, t2, t3, 0xFFU, 0x80U, 1);
        }
    }
L_020534: ;
    ITR(0x20534U);
    { /* 020534 020534 andi.b src=EA(imm r=0 d=0 v=1f) dst=EA(dn r=0 d=0 v=0) */
        { uint32_t t1 = 0x1FU;
        uint32_t t2 = (d0 & 0xFF);
        uint32_t t3 = (t2 & t1) & 0xFFU;
        SETB(d0, t3);
        }
    }
L_020538: ;
    ITR(0x20538U);
    { /* 020538 020538 move.b src=EA(dn r=0 d=0 v=0) dst=EA(d16 r=3 d=6 v=0) */
        { uint32_t t1 = (d0 & 0xFF);
        wr8((a3 + 0x6U), t1);
        FLAGS_LOGIC(t1, 0xFFU, 0x80U);
        }
    }
L_02053C: ;
    ITR(0x2053CU);
    { /* 02053C 02053c move_from_sr.w src=None dst=EA(pre r=7 d=0 v=0) */
        a7 -= 2;
        wr16(a7, get_sr());
    }
L_02053E: ;
    ITR(0x2053EU);
    { /* 02053E 02053e ori_sr.w src=EA(imm r=0 d=0 v=700) dst=None */
        set_sr(get_sr() | 0x700); host_sr_changed();
    }
L_020542: ;
    ITR(0x20542U);
    { /* 020542 020542 lea.l src=EA(d16 r=6 d=18 v=0) dst=EA(an r=0 d=0 v=0) */
        a0 = (a6 + 0x12U);
    }
L_020546: ;
    ITR(0x20546U);
    { /* 020546 020546 lea.l src=EA(absl r=0 d=0 v=ff8800) dst=EA(an r=1 d=0 v=0) */
        a1 = 0xFF8800U;
    }
L_02054C: ;
    ITR(0x2054CU);
    { /* 02054C 02054c lea.l src=EA(d16 r=1 d=2 v=0) dst=EA(an r=2 d=0 v=0) */
        a2 = (a1 + 0x2U);
    }
L_020550: ;
    ITR(0x20550U);
    { /* 020550 020550 moveq.l src=EA(imm r=0 d=0 v=0) dst=EA(dn r=0 d=0 v=0) */
        d0 = 0x0U;
        FLAGS_LOGIC(d0, 0xFFFFFFFFU, 0x80000000U);
    }
L_020552: ;
    ITR(0x20552U);
    { /* 020552 020552 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20558U);
    }
L_020558: ;
    ITR(0x20558U);
    { /* 020558 020558 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x2055EU);
    }
L_02055E: ;
    ITR(0x2055EU);
    { /* 02055E 02055e jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20564U);
    }
L_020564: ;
    ITR(0x20564U);
    { /* 020564 020564 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x2056AU);
    }
L_02056A: ;
    ITR(0x2056AU);
    { /* 02056A 02056a jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20570U);
    }
L_020570: ;
    ITR(0x20570U);
    { /* 020570 020570 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20576U);
    }
L_020576: ;
    ITR(0x20576U);
    { /* 020576 020576 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x2057CU);
    }
L_02057C: ;
    ITR(0x2057CU);
    { /* 02057C 02057c jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20582U);
    }
L_020582: ;
    ITR(0x20582U);
    { /* 020582 020582 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20588U);
    }
L_020588: ;
    ITR(0x20588U);
    { /* 020588 020588 jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x2058EU);
    }
L_02058E: ;
    ITR(0x2058EU);
    { /* 02058E 02058e jsr src=EA(absl r=0 d=0 v=20598) dst=None */
        CALL(g_020598, 0x20594U);
    }
L_020594: ;
    ITR(0x20594U);
    { /* 020594 020594 move_to_sr.w src=EA(post r=7 d=0 v=0) dst=None */
        uint32_t t1 = a7; a7 += 2;
        set_sr(rd16(t1));
    }
L_020596: ;
    ITR(0x20596U);
    { /* 020596 020596 rts src=None dst=None */
        RTS();
    }
}
