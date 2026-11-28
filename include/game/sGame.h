#ifndef MH3U_GAME_SGAME_H
#define MH3U_GAME_SGAME_H

#include "game/sAppSystemBase.h"

/* sGame: 0x398 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sGame {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x384];
} sGame;
typedef char sGame_size_check[sizeof(sGame) == 0x398 ? 1 : -1];

#endif
