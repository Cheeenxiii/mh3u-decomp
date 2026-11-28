#ifndef MH3U_GAME_AVILLAGEHOUSE_H
#define MH3U_GAME_AVILLAGEHOUSE_H

#include "game/aAppAreaBase.h"

/* aVillageHouse: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aVillageHouse {
    aAppAreaBase base; /* 0x000 */
} aVillageHouse;
typedef char aVillageHouse_size_check[sizeof(aVillageHouse) == 0x20 ? 1 : -1];

#endif
