#ifndef MH3U_GAME_UEM023_H
#define MH3U_GAME_UEM023_H

#include "game/uEnemy.h"

/* uEm023: 0x1EA0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm023 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x30];
} uEm023;
typedef char uEm023_size_check[sizeof(uEm023) == 0x1EA0 ? 1 : -1];

#endif
