#ifndef MH3U_GAME_UPLAYER_H
#define MH3U_GAME_UPLAYER_H

#include "game/uCharacter.h"

/* uPlayer: 0x26A8 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPlayer {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x1948];
} uPlayer;
typedef char uPlayer_size_check[sizeof(uPlayer) == 0x26A8 ? 1 : -1];

#endif
