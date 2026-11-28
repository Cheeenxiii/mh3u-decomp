#ifndef MH3U_GAME_SCOLLISION_CSBCMOVERESERVEINFO_H
#define MH3U_GAME_SCOLLISION_CSBCMOVERESERVEINFO_H

#include "mt/MtObject.h"

/* sCollision::cSbcMoveReserveInfo: 0x50 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcMoveReserveInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4C];
} sCollision_cSbcMoveReserveInfo;
typedef char sCollision_cSbcMoveReserveInfo_size_check[sizeof(sCollision_cSbcMoveReserveInfo) == 0x50 ? 1 : -1];

#endif
