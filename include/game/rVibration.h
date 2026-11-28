#ifndef MH3U_GAME_RVIBRATION_H
#define MH3U_GAME_RVIBRATION_H

#include "game/cResource.h"

/* rVibration: 0x70 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rVibration {
    cResource base; /* 0x000 */
    u8 unk_060[0x10];
} rVibration;
typedef char rVibration_size_check[sizeof(rVibration) == 0x70 ? 1 : -1];

#endif
