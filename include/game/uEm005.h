#ifndef MH3U_GAME_UEM005_H
#define MH3U_GAME_UEM005_H

#include "game/uEnemy.h"

/* uEm005: 0x1F70 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm005 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x100];
} uEm005;
typedef char uEm005_size_check[sizeof(uEm005) == 0x1F70 ? 1 : -1];

#endif
