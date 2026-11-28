#ifndef MH3U_GAME_UQUEST_H
#define MH3U_GAME_UQUEST_H

#include "game/cUnit.h"

/* uQuest: 0x30 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uQuest {
    cUnit base; /* 0x000 */
} uQuest;
typedef char uQuest_size_check[sizeof(uQuest) == 0x30 ? 1 : -1];

#endif
