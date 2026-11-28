#ifndef MH3U_GAME_AHARBOR_H
#define MH3U_GAME_AHARBOR_H

#include "game/aAppAreaBase.h"

/* aHarbor: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aHarbor {
    aAppAreaBase base; /* 0x000 */
} aHarbor;
typedef char aHarbor_size_check[sizeof(aHarbor) == 0x20 ? 1 : -1];

#endif
