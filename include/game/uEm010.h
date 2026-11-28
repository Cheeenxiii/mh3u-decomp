#ifndef MH3U_GAME_UEM010_H
#define MH3U_GAME_UEM010_H

#include "game/uEnemy.h"

/* uEm010: 0x1E98 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm010 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x28];
} uEm010;
typedef char uEm010_size_check[sizeof(uEm010) == 0x1E98 ? 1 : -1];

#endif
