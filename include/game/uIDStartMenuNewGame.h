#ifndef MH3U_GAME_UIDSTARTMENUNEWGAME_H
#define MH3U_GAME_UIDSTARTMENUNEWGAME_H

#include "game/uID.h"

/* uIDStartMenuNewGame: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuNewGame {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuNewGame;
typedef char uIDStartMenuNewGame_size_check[sizeof(uIDStartMenuNewGame) == 0x1F0 ? 1 : -1];

#endif
