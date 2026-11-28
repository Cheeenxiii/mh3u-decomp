#ifndef MH3U_GAME_UEM027_H
#define MH3U_GAME_UEM027_H

#include "game/uEnemy.h"

/* uEm027: 0x1F90 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm027 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x120];
} uEm027;
typedef char uEm027_size_check[sizeof(uEm027) == 0x1F90 ? 1 : -1];

#endif
