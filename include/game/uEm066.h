#ifndef MH3U_GAME_UEM066_H
#define MH3U_GAME_UEM066_H

#include "game/uEnemy.h"

/* uEm066: 0x1FC8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm066 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x158];
} uEm066;
typedef char uEm066_size_check[sizeof(uEm066) == 0x1FC8 ? 1 : -1];

#endif
