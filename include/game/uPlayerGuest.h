#ifndef MH3U_GAME_UPLAYERGUEST_H
#define MH3U_GAME_UPLAYERGUEST_H

#include "game/uPlayer.h"

/* uPlayerGuest: 0x26B8 bytes, parent uPlayer. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPlayerGuest {
    uPlayer base; /* 0x000 */
    u8 unk_26A8[0x10];
} uPlayerGuest;
typedef char uPlayerGuest_size_check[sizeof(uPlayerGuest) == 0x26B8 ? 1 : -1];

#endif
