#ifndef MH3U_GAME_SCOLLISION_SBCINFO_H
#define MH3U_GAME_SCOLLISION_SBCINFO_H

#include "game/sCollision/SbcInfoBase.h"

/* sCollision::SbcInfo: 0x5C bytes, parent sCollision::SbcInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_SbcInfo {
    sCollision_SbcInfoBase base; /* 0x000 */
    u8 unk_034[0x28];
} sCollision_SbcInfo;
typedef char sCollision_SbcInfo_size_check[sizeof(sCollision_SbcInfo) == 0x5C ? 1 : -1];

#endif
