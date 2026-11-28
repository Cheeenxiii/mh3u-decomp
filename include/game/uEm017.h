#ifndef MH3U_GAME_UEM017_H
#define MH3U_GAME_UEM017_H

#include "game/uEnemy.h"

/* uEm017: 0x1FD0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm017 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x160];
} uEm017;
typedef char uEm017_size_check[sizeof(uEm017) == 0x1FD0 ? 1 : -1];

#endif
