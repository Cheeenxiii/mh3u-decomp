#ifndef MH3U_GAME_UEM029_H
#define MH3U_GAME_UEM029_H

#include "game/uEnemy.h"

/* uEm029: 0x1E90 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm029 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x20];
} uEm029;
typedef char uEm029_size_check[sizeof(uEm029) == 0x1E90 ? 1 : -1];

#endif
