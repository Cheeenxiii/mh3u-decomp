#ifndef MH3U_GAME_ADEVELOPGAME_H
#define MH3U_GAME_ADEVELOPGAME_H

#include "game/aAppAreaBase.h"

/* aDevelopGame: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aDevelopGame {
    aAppAreaBase base; /* 0x000 */
} aDevelopGame;
typedef char aDevelopGame_size_check[sizeof(aDevelopGame) == 0x20 ? 1 : -1];

#endif
