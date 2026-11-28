#ifndef MH3U_GAME_UEM018_H
#define MH3U_GAME_UEM018_H

#include "game/uEnemy.h"

/* uEm018: 0x1FD8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm018 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x168];
} uEm018;
typedef char uEm018_size_check[sizeof(uEm018) == 0x1FD8 ? 1 : -1];

#endif
