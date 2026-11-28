#ifndef MH3U_GAME_RGRASSWIND_H
#define MH3U_GAME_RGRASSWIND_H

#include "game/cResource.h"

/* rGrassWind: 0x88 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGrassWind {
    cResource base; /* 0x000 */
    u8 unk_060[0x14];
    u32 mMaxFrame; /* 0x074 */
    u32 mDTI; /* 0x078 */
    u8 mLoop; /* 0x07C */
    u8 mAutoDeath; /* 0x07D */
    u8 unk_07E[0x2];
    u32 mPriority; /* 0x080 */
    u8 unk_084[0x4];
} rGrassWind;
typedef char rGrassWind_size_check[sizeof(rGrassWind) == 0x88 ? 1 : -1];

#endif
