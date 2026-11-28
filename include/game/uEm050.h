#ifndef MH3U_GAME_UEM050_H
#define MH3U_GAME_UEM050_H

#include "game/uEnemy.h"

/* uEm050: 0x1EA0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm050 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x30];
} uEm050;
typedef char uEm050_size_check[sizeof(uEm050) == 0x1EA0 ? 1 : -1];

#endif
