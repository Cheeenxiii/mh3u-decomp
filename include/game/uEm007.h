#ifndef MH3U_GAME_UEM007_H
#define MH3U_GAME_UEM007_H

#include "game/uEnemy.h"

/* uEm007: 0x1FC0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm007 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x150];
} uEm007;
typedef char uEm007_size_check[sizeof(uEm007) == 0x1FC0 ? 1 : -1];

#endif
