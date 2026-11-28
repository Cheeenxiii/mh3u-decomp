#ifndef MH3U_GAME_AHARBORSQUARE_H
#define MH3U_GAME_AHARBORSQUARE_H

#include "game/aAppAreaBase.h"

/* aHarborSquare: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aHarborSquare {
    aAppAreaBase base; /* 0x000 */
} aHarborSquare;
typedef char aHarborSquare_size_check[sizeof(aHarborSquare) == 0x20 ? 1 : -1];

#endif
