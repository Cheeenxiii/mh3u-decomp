#ifndef MH3U_GAME_AVILLAGESQUARE_H
#define MH3U_GAME_AVILLAGESQUARE_H

#include "game/aAppAreaBase.h"

/* aVillageSquare: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aVillageSquare {
    aAppAreaBase base; /* 0x000 */
} aVillageSquare;
typedef char aVillageSquare_size_check[sizeof(aVillageSquare) == 0x20 ? 1 : -1];

#endif
