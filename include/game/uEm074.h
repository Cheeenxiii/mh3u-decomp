#ifndef MH3U_GAME_UEM074_H
#define MH3U_GAME_UEM074_H

#include "game/uEnemy.h"

/* uEm074: 0x20C8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm074 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x258];
} uEm074;
typedef char uEm074_size_check[sizeof(uEm074) == 0x20C8 ? 1 : -1];

#endif
