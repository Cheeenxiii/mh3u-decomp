#ifndef MH3U_GAME_UEM040_H
#define MH3U_GAME_UEM040_H

#include "game/uEnemy.h"

/* uEm040: 0x1EE0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm040 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x70];
} uEm040;
typedef char uEm040_size_check[sizeof(uEm040) == 0x1EE0 ? 1 : -1];

#endif
