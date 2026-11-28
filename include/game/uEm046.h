#ifndef MH3U_GAME_UEM046_H
#define MH3U_GAME_UEM046_H

#include "game/uEnemy.h"

/* uEm046: 0x2088 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm046 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x218];
} uEm046;
typedef char uEm046_size_check[sizeof(uEm046) == 0x2088 ? 1 : -1];

#endif
