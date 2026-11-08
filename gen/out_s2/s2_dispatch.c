/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "s2.h"
int s2_dispatch(uint32_t pc)
{
    switch (pc & 0xFFFFFFu) {
    case 0x2F800U: s2_02F800(); return 1;
    case 0x2F8D4U: s2_02F8D4(); return 1;
    case 0x76000U: s2_076000(); return 1;
    case 0x7600EU: s2_07600E(); return 1;
    case 0x7602AU: s2_07602A(); return 1;
    case 0x76082U: s2_076082(); return 1;
    }
    return 0;
}
int s2_resume(uint32_t pc)
{
    switch (pc & 0xFFFFFFu) {
    case 0x2F804U: resume_pc = 0x2F804U; s2_02F800(); return 1;
    case 0x2F808U: resume_pc = 0x2F808U; s2_02F800(); return 1;
    case 0x2F810U: resume_pc = 0x2F810U; s2_02F800(); return 1;
    case 0x2F81AU: resume_pc = 0x2F81AU; s2_02F800(); return 1;
    case 0x2F824U: resume_pc = 0x2F824U; s2_02F800(); return 1;
    case 0x2F82EU: resume_pc = 0x2F82EU; s2_02F800(); return 1;
    case 0x2F838U: resume_pc = 0x2F838U; s2_02F800(); return 1;
    case 0x2F842U: resume_pc = 0x2F842U; s2_02F800(); return 1;
    case 0x2F84CU: resume_pc = 0x2F84CU; s2_02F800(); return 1;
    case 0x2F856U: resume_pc = 0x2F856U; s2_02F800(); return 1;
    case 0x2F860U: resume_pc = 0x2F860U; s2_02F800(); return 1;
    case 0x2F86AU: resume_pc = 0x2F86AU; s2_02F800(); return 1;
    case 0x2F874U: resume_pc = 0x2F874U; s2_02F800(); return 1;
    case 0x2F87EU: resume_pc = 0x2F87EU; s2_02F800(); return 1;
    case 0x2F888U: resume_pc = 0x2F888U; s2_02F800(); return 1;
    case 0x2F892U: resume_pc = 0x2F892U; s2_02F800(); return 1;
    case 0x2F89CU: resume_pc = 0x2F89CU; s2_02F800(); return 1;
    case 0x2F8A6U: resume_pc = 0x2F8A6U; s2_02F800(); return 1;
    case 0x2F8B0U: resume_pc = 0x2F8B0U; s2_02F800(); return 1;
    case 0x2F8B4U: resume_pc = 0x2F8B4U; s2_02F800(); return 1;
    case 0x2F8BAU: resume_pc = 0x2F8BAU; s2_02F800(); return 1;
    case 0x2F8C0U: resume_pc = 0x2F8C0U; s2_02F800(); return 1;
    case 0x2F8C4U: resume_pc = 0x2F8C4U; s2_02F800(); return 1;
    case 0x2F8C6U: resume_pc = 0x2F8C6U; s2_02F800(); return 1;
    case 0x2F8CAU: resume_pc = 0x2F8CAU; s2_02F800(); return 1;
    case 0x2F8CEU: resume_pc = 0x2F8CEU; s2_02F800(); return 1;
    case 0x2F8DAU: resume_pc = 0x2F8DAU; s2_02F8D4(); return 1;
    case 0x2F8E0U: resume_pc = 0x2F8E0U; s2_02F8D4(); return 1;
    case 0x2F8E2U: resume_pc = 0x2F8E2U; s2_02F8D4(); return 1;
    case 0x2F8E4U: resume_pc = 0x2F8E4U; s2_02F8D4(); return 1;
    case 0x2F8E6U: resume_pc = 0x2F8E6U; s2_02F8D4(); return 1;
    case 0x2F8EAU: resume_pc = 0x2F8EAU; s2_02F8D4(); return 1;
    case 0x2F8ECU: resume_pc = 0x2F8ECU; s2_02F8D4(); return 1;
    case 0x2F8EEU: resume_pc = 0x2F8EEU; s2_02F8D4(); return 1;
    case 0x2F8F0U: resume_pc = 0x2F8F0U; s2_02F8D4(); return 1;
    case 0x2F8F2U: resume_pc = 0x2F8F2U; s2_02F8D4(); return 1;
    case 0x2F8F4U: resume_pc = 0x2F8F4U; s2_02F8D4(); return 1;
    case 0x2F8F6U: resume_pc = 0x2F8F6U; s2_02F8D4(); return 1;
    case 0x2F8F8U: resume_pc = 0x2F8F8U; s2_02F8D4(); return 1;
    case 0x2F8FAU: resume_pc = 0x2F8FAU; s2_02F8D4(); return 1;
    case 0x2F8FCU: resume_pc = 0x2F8FCU; s2_02F8D4(); return 1;
    case 0x2F8FEU: resume_pc = 0x2F8FEU; s2_02F8D4(); return 1;
    case 0x2F900U: resume_pc = 0x2F900U; s2_02F8D4(); return 1;
    case 0x2F902U: resume_pc = 0x2F902U; s2_02F8D4(); return 1;
    case 0x2F904U: resume_pc = 0x2F904U; s2_02F8D4(); return 1;
    case 0x2F908U: resume_pc = 0x2F908U; s2_02F8D4(); return 1;
    case 0x2F90AU: resume_pc = 0x2F90AU; s2_02F8D4(); return 1;
    case 0x2F90EU: resume_pc = 0x2F90EU; s2_02F8D4(); return 1;
    case 0x2F910U: resume_pc = 0x2F910U; s2_02F8D4(); return 1;
    case 0x2F914U: resume_pc = 0x2F914U; s2_02F8D4(); return 1;
    case 0x2F918U: resume_pc = 0x2F918U; s2_02F8D4(); return 1;
    case 0x2F91AU: resume_pc = 0x2F91AU; s2_02F8D4(); return 1;
    case 0x2F91CU: resume_pc = 0x2F91CU; s2_02F8D4(); return 1;
    case 0x2F91EU: resume_pc = 0x2F91EU; s2_02F8D4(); return 1;
    case 0x2F922U: resume_pc = 0x2F922U; s2_02F8D4(); return 1;
    case 0x2F924U: resume_pc = 0x2F924U; s2_02F8D4(); return 1;
    case 0x2F926U: resume_pc = 0x2F926U; s2_02F8D4(); return 1;
    case 0x2F92AU: resume_pc = 0x2F92AU; s2_02F8D4(); return 1;
    case 0x2F92CU: resume_pc = 0x2F92CU; s2_02F8D4(); return 1;
    case 0x2F930U: resume_pc = 0x2F930U; s2_02F8D4(); return 1;
    case 0x2F932U: resume_pc = 0x2F932U; s2_02F8D4(); return 1;
    case 0x2F934U: resume_pc = 0x2F934U; s2_02F8D4(); return 1;
    case 0x2F936U: resume_pc = 0x2F936U; s2_02F8D4(); return 1;
    case 0x2F938U: resume_pc = 0x2F938U; s2_02F8D4(); return 1;
    case 0x76006U: resume_pc = 0x76006U; s2_076000(); return 1;
    case 0x7600CU: resume_pc = 0x7600CU; s2_076000(); return 1;
    case 0x76010U: resume_pc = 0x76010U; s2_07600E(); return 1;
    case 0x76012U: resume_pc = 0x76012U; s2_07600E(); return 1;
    case 0x76016U: resume_pc = 0x76016U; s2_07600E(); return 1;
    case 0x76018U: resume_pc = 0x76018U; s2_07600E(); return 1;
    case 0x7601AU: resume_pc = 0x7601AU; s2_07600E(); return 1;
    case 0x7601CU: resume_pc = 0x7601CU; s2_07600E(); return 1;
    case 0x7601EU: resume_pc = 0x7601EU; s2_07600E(); return 1;
    case 0x76020U: resume_pc = 0x76020U; s2_07600E(); return 1;
    case 0x76022U: resume_pc = 0x76022U; s2_07600E(); return 1;
    case 0x76024U: resume_pc = 0x76024U; s2_07600E(); return 1;
    case 0x76026U: resume_pc = 0x76026U; s2_07600E(); return 1;
    case 0x76028U: resume_pc = 0x76028U; s2_07600E(); return 1;
    case 0x7602CU: resume_pc = 0x7602CU; s2_07602A(); return 1;
    case 0x7602EU: resume_pc = 0x7602EU; s2_07602A(); return 1;
    case 0x76030U: resume_pc = 0x76030U; s2_07602A(); return 1;
    case 0x76034U: resume_pc = 0x76034U; s2_07602A(); return 1;
    case 0x76036U: resume_pc = 0x76036U; s2_07602A(); return 1;
    case 0x7603AU: resume_pc = 0x7603AU; s2_07602A(); return 1;
    case 0x7603CU: resume_pc = 0x7603CU; s2_07602A(); return 1;
    case 0x76040U: resume_pc = 0x76040U; s2_07602A(); return 1;
    case 0x76044U: resume_pc = 0x76044U; s2_07602A(); return 1;
    case 0x76046U: resume_pc = 0x76046U; s2_07602A(); return 1;
    case 0x76048U: resume_pc = 0x76048U; s2_07602A(); return 1;
    case 0x7604AU: resume_pc = 0x7604AU; s2_07602A(); return 1;
    case 0x7604EU: resume_pc = 0x7604EU; s2_07602A(); return 1;
    case 0x76050U: resume_pc = 0x76050U; s2_07602A(); return 1;
    case 0x76052U: resume_pc = 0x76052U; s2_07602A(); return 1;
    case 0x76056U: resume_pc = 0x76056U; s2_07602A(); return 1;
    case 0x76058U: resume_pc = 0x76058U; s2_07602A(); return 1;
    case 0x7605CU: resume_pc = 0x7605CU; s2_07602A(); return 1;
    case 0x7605EU: resume_pc = 0x7605EU; s2_07602A(); return 1;
    case 0x76060U: resume_pc = 0x76060U; s2_07602A(); return 1;
    case 0x76062U: resume_pc = 0x76062U; s2_07602A(); return 1;
    case 0x76064U: resume_pc = 0x76064U; s2_07600E(); return 1;
    }
    return 0;
}
const uint32_t s2_entries[] = {0x2F800, 0x2F8D4, 0x76000, 0x7600E, 0x7602A, 0x76082};
const int s2_nentries = 6;
