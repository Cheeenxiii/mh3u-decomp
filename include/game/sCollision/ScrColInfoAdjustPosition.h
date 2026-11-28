#ifndef MH3U_GAME_SCOLLISION_SCRCOLINFOADJUSTPOSITION_H
#define MH3U_GAME_SCOLLISION_SCRCOLINFOADJUSTPOSITION_H

#include "game/sCollision/ScrColInfoCastConvex.h"

/* sCollision::ScrColInfoAdjustPosition: 0x288 bytes, parent sCollision::ScrColInfoCastConvex. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ScrColInfoAdjustPosition {
    sCollision_ScrColInfoCastConvex base; /* 0x000 */
    u8 unk_1E8[0xA0];
} sCollision_ScrColInfoAdjustPosition;
typedef char sCollision_ScrColInfoAdjustPosition_size_check[sizeof(sCollision_ScrColInfoAdjustPosition) == 0x288 ? 1 : -1];

#endif
