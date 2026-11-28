#ifndef MH3U_GAME_RGEOMETRY3_H
#define MH3U_GAME_RGEOMETRY3_H

#include "game/cResource.h"

/* rGeometry3: 0x80 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGeometry3 {
    cResource base; /* 0x000 */
    u8 unk_060[0x1C];
    u8 mFlgEnableMotionSequence; /* 0x07C */
    u8 unk_07D[0x3];
} rGeometry3;
typedef char rGeometry3_size_check[sizeof(rGeometry3) == 0x80 ? 1 : -1];

#endif
