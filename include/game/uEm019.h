#ifndef MH3U_GAME_UEM019_H
#define MH3U_GAME_UEM019_H

#include "game/uEnemy.h"

/* uEm019: 0x20C8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm019 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x258];
} uEm019;
typedef char uEm019_size_check[sizeof(uEm019) == 0x20C8 ? 1 : -1];

#endif
