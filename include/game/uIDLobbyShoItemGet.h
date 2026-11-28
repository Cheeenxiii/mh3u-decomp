#ifndef MH3U_GAME_UIDLOBBYSHOITEMGET_H
#define MH3U_GAME_UIDLOBBYSHOITEMGET_H

#include "game/uIDLBase.h"

/* uIDLobbyShoItemGet: 0x410 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoItemGet {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x228];
} uIDLobbyShoItemGet;
typedef char uIDLobbyShoItemGet_size_check[sizeof(uIDLobbyShoItemGet) == 0x410 ? 1 : -1];

#endif
