#ifndef MH3U_GAME_UEM024_H
#define MH3U_GAME_UEM024_H

#include "game/uEnemy.h"

/* uEm024: 0x1FB8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm024 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x148];
} uEm024;
typedef char uEm024_size_check[sizeof(uEm024) == 0x1FB8 ? 1 : -1];

#endif
