#ifndef MH3U_GAME_RSOUNDCURVESET_H
#define MH3U_GAME_RSOUNDCURVESET_H

#include "game/cResource.h"

/* rSoundCurveSet: 0x80 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rSoundCurveSet {
    cResource base; /* 0x000 */
    u8 unk_060[0x20];
} rSoundCurveSet;
typedef char rSoundCurveSet_size_check[sizeof(rSoundCurveSet) == 0x80 ? 1 : -1];

#endif
