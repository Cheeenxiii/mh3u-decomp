#ifndef MH3U_GAME_AVILLAGE_H
#define MH3U_GAME_AVILLAGE_H

#include "game/aAppAreaBase.h"

/* aVillage: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aVillage {
    aAppAreaBase base; /* 0x000 */
} aVillage;
typedef char aVillage_size_check[sizeof(aVillage) == 0x20 ? 1 : -1];

#endif
