#ifndef MH3U_GAME_UEM006_H
#define MH3U_GAME_UEM006_H

#include "game/uEnemy.h"

/* uEm006: 0x1FA8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEm006 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x138];
} uEm006;
typedef char uEm006_size_check[sizeof(uEm006) == 0x1FA8 ? 1 : -1];

#endif
