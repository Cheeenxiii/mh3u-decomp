#ifndef MH3U_GAME_UEM076_H
#define MH3U_GAME_UEM076_H

#include "game/uEnemy.h"

/* uEm076: 0x1E70 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm076 {
    uEnemy base; /* 0x000 */
} uEm076;
typedef char uEm076_size_check[sizeof(uEm076) == 0x1E70 ? 1 : -1];

#endif
