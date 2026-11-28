#ifndef MH3U_GAME_UEM008_H
#define MH3U_GAME_UEM008_H

#include "game/uEnemy.h"

/* uEm008: 0x1F28 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm008 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0xB8];
} uEm008;
typedef char uEm008_size_check[sizeof(uEm008) == 0x1F28 ? 1 : -1];

#endif
