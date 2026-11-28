#ifndef MH3U_GAME_AGAME_H
#define MH3U_GAME_AGAME_H

#include "game/aAppAreaBase.h"

/* aGame: 0xAC bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aGame {
    aAppAreaBase base; /* 0x000 */
    u8 unk_020[0x8C];
} aGame;
typedef char aGame_size_check[sizeof(aGame) == 0xAC ? 1 : -1];

#endif
