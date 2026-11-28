#ifndef MH3U_GAME_SPLAYER_H
#define MH3U_GAME_SPLAYER_H

#include "game/sAppSystemBase.h"

/* sPlayer: 0xA0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sPlayer {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x8C];
} sPlayer;
typedef char sPlayer_size_check[sizeof(sPlayer) == 0xA0 ? 1 : -1];

#endif
