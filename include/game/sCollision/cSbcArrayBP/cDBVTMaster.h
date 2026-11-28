#ifndef MH3U_GAME_SCOLLISION_CSBCARRAYBP_CDBVTMASTER_H
#define MH3U_GAME_SCOLLISION_CSBCARRAYBP_CDBVTMASTER_H

#include "mt/MtObject.h"

/* sCollision::cSbcArrayBP::cDBVTMaster: 0x1A8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcArrayBP_cDBVTMaster {
    MtObject base; /* 0x000 */
    u8 unk_004[0x1A4];
} sCollision_cSbcArrayBP_cDBVTMaster;
typedef char sCollision_cSbcArrayBP_cDBVTMaster_size_check[sizeof(sCollision_cSbcArrayBP_cDBVTMaster) == 0x1A8 ? 1 : -1];

#endif
