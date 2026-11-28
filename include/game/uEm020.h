#ifndef MH3U_GAME_UEM020_H
#define MH3U_GAME_UEM020_H

#include "game/uEnemy.h"

/* uEm020: 0x2070 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm020 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x200];
} uEm020;
typedef char uEm020_size_check[sizeof(uEm020) == 0x2070 ? 1 : -1];

#endif
