#ifndef MH3U_GAME_USCHEDULER_H
#define MH3U_GAME_USCHEDULER_H

#include "game/cUnit.h"

/* uScheduler: 0x58 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uScheduler {
    cUnit base; /* 0x000 */
    u8 unk_030[0xC];
    f32 mSpeed; /* 0x03C */
    u8 mPause; /* 0x040 */
    u8 mLoop; /* 0x041 */
    u8 mFloorFrame; /* 0x042 */
    u8 mMarkerAdjust; /* 0x043 */
    u8 unk_044[0x14];
} uScheduler;
typedef char uScheduler_size_check[sizeof(uScheduler) == 0x58 ? 1 : -1];

#endif
