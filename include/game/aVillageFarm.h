#ifndef MH3U_GAME_AVILLAGEFARM_H
#define MH3U_GAME_AVILLAGEFARM_H

#include "game/aAppAreaBase.h"

/* aVillageFarm: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aVillageFarm {
    aAppAreaBase base; /* 0x000 */
} aVillageFarm;
typedef char aVillageFarm_size_check[sizeof(aVillageFarm) == 0x20 ? 1 : -1];

#endif
