#ifndef MH3U_GAME_SCOLLISION_SBCLOCKINFO_H
#define MH3U_GAME_SCOLLISION_SBCLOCKINFO_H

#include "game/sCollision/SbcInfo.h"

/* sCollision::SbcLockInfo: 0xC8 bytes, parent sCollision::SbcInfo. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_SbcLockInfo {
    sCollision_SbcInfo base; /* 0x000 */
    u8 unk_05C[0x6C];
} sCollision_SbcLockInfo;
typedef char sCollision_SbcLockInfo_size_check[sizeof(sCollision_SbcLockInfo) == 0xC8 ? 1 : -1];

#endif
