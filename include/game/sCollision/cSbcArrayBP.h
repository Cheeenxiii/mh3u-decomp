#ifndef MH3U_GAME_SCOLLISION_CSBCARRAYBP_H
#define MH3U_GAME_SCOLLISION_CSBCARRAYBP_H

#include "game/sCollision/cColArray.h"

/* sCollision::cSbcArrayBP: 0x3220 bytes, parent sCollision::cColArray. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcArrayBP {
    sCollision_cColArray base; /* 0x000 */
    u8 unk_01C[0x3204];
} sCollision_cSbcArrayBP;
typedef char sCollision_cSbcArrayBP_size_check[sizeof(sCollision_cSbcArrayBP) == 0x3220 ? 1 : -1];

#endif
