#ifndef MH3U_GAME_UEM033_H
#define MH3U_GAME_UEM033_H

#include "game/uEnemy.h"

/* uEm033: 0x1EC0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm033 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x50];
} uEm033;
typedef char uEm033_size_check[sizeof(uEm033) == 0x1EC0 ? 1 : -1];

#endif
