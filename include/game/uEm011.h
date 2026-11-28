#ifndef MH3U_GAME_UEM011_H
#define MH3U_GAME_UEM011_H

#include "game/uEnemy.h"

/* uEm011: 0x1E80 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm011 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x10];
} uEm011;
typedef char uEm011_size_check[sizeof(uEm011) == 0x1E80 ? 1 : -1];

#endif
