#ifndef MH3U_GAME_UEM025_H
#define MH3U_GAME_UEM025_H

#include "game/uEnemy.h"

/* uEm025: 0x2038 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm025 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x1C8];
} uEm025;
typedef char uEm025_size_check[sizeof(uEm025) == 0x2038 ? 1 : -1];

#endif
