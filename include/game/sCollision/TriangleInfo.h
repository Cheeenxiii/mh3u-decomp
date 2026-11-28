#ifndef MH3U_GAME_SCOLLISION_TRIANGLEINFO_H
#define MH3U_GAME_SCOLLISION_TRIANGLEINFO_H

#include "game/sCollision/SbcInfo.h"

/* sCollision::TriangleInfo: 0x98 bytes, parent sCollision::SbcInfo. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_TriangleInfo {
    sCollision_SbcInfo base; /* 0x000 */
    u8 unk_05C[0x3C];
} sCollision_TriangleInfo;
typedef char sCollision_TriangleInfo_size_check[sizeof(sCollision_TriangleInfo) == 0x98 ? 1 : -1];

#endif
