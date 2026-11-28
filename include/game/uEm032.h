#ifndef MH3U_GAME_UEM032_H
#define MH3U_GAME_UEM032_H

#include "game/uEnemy.h"

/* uEm032: 0x1E90 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm032 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x20];
} uEm032;
typedef char uEm032_size_check[sizeof(uEm032) == 0x1E90 ? 1 : -1];

#endif
