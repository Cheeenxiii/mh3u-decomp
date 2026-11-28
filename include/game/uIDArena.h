#ifndef MH3U_GAME_UIDARENA_H
#define MH3U_GAME_UIDARENA_H

#include "game/uID.h"

/* uIDArena: 0x210 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDArena {
    uID base; /* 0x000 */
    u8 unk_1E8[0x28];
} uIDArena;
typedef char uIDArena_size_check[sizeof(uIDArena) == 0x210 ? 1 : -1];

#endif
