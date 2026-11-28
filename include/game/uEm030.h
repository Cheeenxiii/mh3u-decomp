#ifndef MH3U_GAME_UEM030_H
#define MH3U_GAME_UEM030_H

#include "game/uEnemy.h"

/* uEm030: 0x1E80 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm030 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x10];
} uEm030;
typedef char uEm030_size_check[sizeof(uEm030) == 0x1E80 ? 1 : -1];

#endif
