#ifndef MH3U_GAME_UFOG_H
#define MH3U_GAME_UFOG_H

#include "game/cUnit.h"

/* uFog: 0x38 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uFog {
    cUnit base; /* 0x000 */
    u8 unk_030[0x8];
} uFog;
typedef char uFog_size_check[sizeof(uFog) == 0x38 ? 1 : -1];

#endif
