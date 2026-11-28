#ifndef MH3U_GAME_SCOLLISION_CSBCMOVERESETRESERVEINFO_H
#define MH3U_GAME_SCOLLISION_CSBCMOVERESETRESERVEINFO_H

#include "mt/MtObject.h"

/* sCollision::cSbcMoveResetReserveInfo: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcMoveResetReserveInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} sCollision_cSbcMoveResetReserveInfo;
typedef char sCollision_cSbcMoveResetReserveInfo_size_check[sizeof(sCollision_cSbcMoveResetReserveInfo) == 0xC ? 1 : -1];

#endif
