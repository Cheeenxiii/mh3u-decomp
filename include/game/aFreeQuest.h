#ifndef MH3U_GAME_AFREEQUEST_H
#define MH3U_GAME_AFREEQUEST_H

#include "game/aAppAreaBase.h"

/* aFreeQuest: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aFreeQuest {
    aAppAreaBase base; /* 0x000 */
} aFreeQuest;
typedef char aFreeQuest_size_check[sizeof(aFreeQuest) == 0x20 ? 1 : -1];

#endif
