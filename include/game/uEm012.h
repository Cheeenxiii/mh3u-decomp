#ifndef MH3U_GAME_UEM012_H
#define MH3U_GAME_UEM012_H

#include "game/uEnemy.h"

/* uEm012: 0x1EC8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm012 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x58];
} uEm012;
typedef char uEm012_size_check[sizeof(uEm012) == 0x1EC8 ? 1 : -1];

#endif
