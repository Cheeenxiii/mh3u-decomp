#ifndef MH3U_GAME_UEM042_H
#define MH3U_GAME_UEM042_H

#include "game/uEnemy.h"

/* uEm042: 0x2068 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm042 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x1F8];
} uEm042;
typedef char uEm042_size_check[sizeof(uEm042) == 0x2068 ? 1 : -1];

#endif
