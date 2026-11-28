#ifndef MH3U_GAME_UEM009_H
#define MH3U_GAME_UEM009_H

#include "game/uEnemy.h"

/* uEm009: 0x1FC0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm009 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x150];
} uEm009;
typedef char uEm009_size_check[sizeof(uEm009) == 0x1FC0 ? 1 : -1];

#endif
