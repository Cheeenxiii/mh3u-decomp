#ifndef MH3U_GAME_UEM041_H
#define MH3U_GAME_UEM041_H

#include "game/uEnemy.h"

/* uEm041: 0x2368 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm041 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x4F8];
} uEm041;
typedef char uEm041_size_check[sizeof(uEm041) == 0x2368 ? 1 : -1];

#endif
