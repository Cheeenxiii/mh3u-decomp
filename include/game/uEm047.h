#ifndef MH3U_GAME_UEM047_H
#define MH3U_GAME_UEM047_H

#include "game/uEnemy.h"

/* uEm047: 0x2008 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm047 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x198];
} uEm047;
typedef char uEm047_size_check[sizeof(uEm047) == 0x2008 ? 1 : -1];

#endif
