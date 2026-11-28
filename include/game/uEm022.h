#ifndef MH3U_GAME_UEM022_H
#define MH3U_GAME_UEM022_H

#include "game/uEnemy.h"

/* uEm022: 0x1E90 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm022 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x20];
} uEm022;
typedef char uEm022_size_check[sizeof(uEm022) == 0x1E90 ? 1 : -1];

#endif
