#ifndef MH3U_GAME_UEM015_H
#define MH3U_GAME_UEM015_H

#include "game/uEnemy.h"

/* uEm015: 0x1FF0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm015 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x180];
} uEm015;
typedef char uEm015_size_check[sizeof(uEm015) == 0x1FF0 ? 1 : -1];

#endif
