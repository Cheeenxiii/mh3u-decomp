#ifndef MH3U_GAME_UEM004_H
#define MH3U_GAME_UEM004_H

#include "game/uEnemy.h"

/* uEm004: 0x2008 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm004 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x198];
} uEm004;
typedef char uEm004_size_check[sizeof(uEm004) == 0x2008 ? 1 : -1];

#endif
