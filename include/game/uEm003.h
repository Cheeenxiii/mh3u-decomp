#ifndef MH3U_GAME_UEM003_H
#define MH3U_GAME_UEM003_H

#include "game/uEnemy.h"

/* uEm003: 0x1FB0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm003 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x140];
} uEm003;
typedef char uEm003_size_check[sizeof(uEm003) == 0x1FB0 ? 1 : -1];

#endif
