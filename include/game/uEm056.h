#ifndef MH3U_GAME_UEM056_H
#define MH3U_GAME_UEM056_H

#include "game/uEnemy.h"

/* uEm056: 0x1F30 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm056 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0xC0];
} uEm056;
typedef char uEm056_size_check[sizeof(uEm056) == 0x1F30 ? 1 : -1];

#endif
