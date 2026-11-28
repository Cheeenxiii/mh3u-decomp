#ifndef MH3U_GAME_USCHEDULER_H
#define MH3U_GAME_USCHEDULER_H

#include "game/cUnit.h"

/* uScheduler: 0x58 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uScheduler {
    cUnit base; /* 0x000 */
    s32 field_030; /* 0x030 n=6 */
    f32 field_034; /* 0x034 n=5 */
    f32 field_038; /* 0x038 n=3 */
    f32 mSpeed; /* 0x03C */
    u8 mPause; /* 0x040 */
    u8 mLoop; /* 0x041 */
    u8 mFloorFrame; /* 0x042 */
    u8 mMarkerAdjust; /* 0x043 */
    void *field_044; /* 0x044 n=6 */
    s32 field_048; /* 0x048 n=3 */
    s32 field_04C; /* 0x04C n=5 */
    void *field_050; /* 0x050 n=7 */
    s32 field_054; /* 0x054 n=1 */
} uScheduler;
typedef char uScheduler_size_check[sizeof(uScheduler) == 0x58 ? 1 : -1];

#endif
