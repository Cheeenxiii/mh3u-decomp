#ifndef MH3U_GAME_UEM002_H
#define MH3U_GAME_UEM002_H

#include "game/uEnemy.h"

/* uEm002: 0x1F68 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm002 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0xF8];
} uEm002;
typedef char uEm002_size_check[sizeof(uEm002) == 0x1F68 ? 1 : -1];

#endif
