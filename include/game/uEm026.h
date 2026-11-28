#ifndef MH3U_GAME_UEM026_H
#define MH3U_GAME_UEM026_H

#include "game/uEnemy.h"

/* uEm026: 0x1EA0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm026 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x30];
} uEm026;
typedef char uEm026_size_check[sizeof(uEm026) == 0x1EA0 ? 1 : -1];

#endif
