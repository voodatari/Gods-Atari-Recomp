/* generado por port/gen/gen.py: no editar */
#include "cpu.h"
#include "l.h"
int l_dispatch(uint32_t pc)
{
    switch (pc & 0xFFFFFFu) {
    case 0x76000U: l_076000(); return 1;
    case 0x76082U: l_076082(); return 1;
    }
    return 0;
}
int l_resume(uint32_t pc)
{
    switch (pc & 0xFFFFFFu) {
    case 0x76006U: resume_pc = 0x76006U; l_076000(); return 1;
    case 0x7600CU: resume_pc = 0x7600CU; l_076000(); return 1;
    case 0x7600EU: resume_pc = 0x7600EU; l_076000(); return 1;
    case 0x76012U: resume_pc = 0x76012U; l_076000(); return 1;
    case 0x76016U: resume_pc = 0x76016U; l_076000(); return 1;
    case 0x76018U: resume_pc = 0x76018U; l_076000(); return 1;
    case 0x7601CU: resume_pc = 0x7601CU; l_076000(); return 1;
    case 0x76022U: resume_pc = 0x76022U; l_076000(); return 1;
    case 0x76028U: resume_pc = 0x76028U; l_076000(); return 1;
    case 0x7602AU: resume_pc = 0x7602AU; l_076000(); return 1;
    case 0x7602CU: resume_pc = 0x7602CU; l_076000(); return 1;
    case 0x7602EU: resume_pc = 0x7602EU; l_076000(); return 1;
    case 0x76032U: resume_pc = 0x76032U; l_076000(); return 1;
    case 0x76034U: resume_pc = 0x76034U; l_076000(); return 1;
    case 0x76036U: resume_pc = 0x76036U; l_076000(); return 1;
    case 0x76038U: resume_pc = 0x76038U; l_076000(); return 1;
    case 0x7603AU: resume_pc = 0x7603AU; l_076000(); return 1;
    case 0x7603CU: resume_pc = 0x7603CU; l_076000(); return 1;
    case 0x7603EU: resume_pc = 0x7603EU; l_076000(); return 1;
    case 0x76040U: resume_pc = 0x76040U; l_076000(); return 1;
    case 0x76042U: resume_pc = 0x76042U; l_076000(); return 1;
    case 0x76044U: resume_pc = 0x76044U; l_076000(); return 1;
    case 0x76046U: resume_pc = 0x76046U; l_076000(); return 1;
    case 0x76048U: resume_pc = 0x76048U; l_076000(); return 1;
    case 0x7604AU: resume_pc = 0x7604AU; l_076000(); return 1;
    case 0x7604CU: resume_pc = 0x7604CU; l_076000(); return 1;
    case 0x76050U: resume_pc = 0x76050U; l_076000(); return 1;
    case 0x76052U: resume_pc = 0x76052U; l_076000(); return 1;
    case 0x76056U: resume_pc = 0x76056U; l_076000(); return 1;
    case 0x76058U: resume_pc = 0x76058U; l_076000(); return 1;
    case 0x7605CU: resume_pc = 0x7605CU; l_076000(); return 1;
    case 0x76060U: resume_pc = 0x76060U; l_076000(); return 1;
    case 0x76062U: resume_pc = 0x76062U; l_076000(); return 1;
    case 0x76064U: resume_pc = 0x76064U; l_076000(); return 1;
    case 0x76066U: resume_pc = 0x76066U; l_076000(); return 1;
    case 0x7606AU: resume_pc = 0x7606AU; l_076000(); return 1;
    case 0x7606CU: resume_pc = 0x7606CU; l_076000(); return 1;
    case 0x7606EU: resume_pc = 0x7606EU; l_076000(); return 1;
    case 0x76072U: resume_pc = 0x76072U; l_076000(); return 1;
    case 0x76074U: resume_pc = 0x76074U; l_076000(); return 1;
    case 0x76078U: resume_pc = 0x76078U; l_076000(); return 1;
    case 0x7607AU: resume_pc = 0x7607AU; l_076000(); return 1;
    case 0x7607CU: resume_pc = 0x7607CU; l_076000(); return 1;
    case 0x7607EU: resume_pc = 0x7607EU; l_076000(); return 1;
    case 0x76080U: resume_pc = 0x76080U; l_076000(); return 1;
    }
    return 0;
}
const uint32_t l_entries[] = {0x76000, 0x76082};
const int l_nentries = 2;
