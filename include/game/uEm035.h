#ifndef MH3U_GAME_UEM035_H
#define MH3U_GAME_UEM035_H

#include "game/uEnemy.h"

/* uEm035: 0x1E80 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm035 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x10];
} uEm035;
typedef char uEm035_size_check[sizeof(uEm035) == 0x1E80 ? 1 : -1];

#endif
