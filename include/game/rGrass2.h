#ifndef MH3U_GAME_RGRASS2_H
#define MH3U_GAME_RGRASS2_H

#include "game/cResource.h"

/* rGrass2: 0xC8 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGrass2 {
    cResource base; /* 0x000 */
    u8 unk_060[0x9];
    u8 mOnlineMode; /* 0x069 */
    u8 unk_06A[0x2];
    u32 mChannelMask; /* 0x06C */
    f32 mAxisBlend; /* 0x070 */
    f32 mAxisOffset; /* 0x074 */
    f32 mMinThreshold; /* 0x078 */
    f32 mMaxThreshold; /* 0x07C */
    f32 mMinScale; /* 0x080 */
    f32 mMaxScale; /* 0x084 */
    u8 unk_088[0x8];
    f32 mClusterSize; /* 0x090 */
    f32 mDensity; /* 0x094 */
    u8 unk_098[0x30];
} rGrass2;
typedef char rGrass2_size_check[sizeof(rGrass2) == 0xC8 ? 1 : -1];

#endif
