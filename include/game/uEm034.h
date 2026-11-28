#ifndef MH3U_GAME_UEM034_H
#define MH3U_GAME_UEM034_H

#include "game/uEnemy.h"

/* uEm034: 0x1E88 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm034 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x18];
} uEm034;
typedef char uEm034_size_check[sizeof(uEm034) == 0x1E88 ? 1 : -1];

#endif
