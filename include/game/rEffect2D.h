#ifndef MH3U_GAME_REFFECT2D_H
#define MH3U_GAME_REFFECT2D_H

#include "game/cResource.h"

/* rEffect2D: 0x98 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEffect2D {
    cResource base; /* 0x000 */
    u8 unk_060[0x38];
} rEffect2D;
typedef char rEffect2D_size_check[sizeof(rEffect2D) == 0x98 ? 1 : -1];

#endif
