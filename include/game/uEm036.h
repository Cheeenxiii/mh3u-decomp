#ifndef MH3U_GAME_UEM036_H
#define MH3U_GAME_UEM036_H

#include "game/uEnemy.h"

/* uEm036: 0x1E90 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm036 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x20];
} uEm036;
typedef char uEm036_size_check[sizeof(uEm036) == 0x1E90 ? 1 : -1];

#endif
