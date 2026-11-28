#ifndef MH3U_GAME_UEM059_H
#define MH3U_GAME_UEM059_H

#include "game/uEnemy.h"

/* uEm059: 0x2018 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm059 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x1A8];
} uEm059;
typedef char uEm059_size_check[sizeof(uEm059) == 0x2018 ? 1 : -1];

#endif
