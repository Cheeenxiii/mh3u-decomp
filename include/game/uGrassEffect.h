#ifndef MH3U_GAME_UGRASSEFFECT_H
#define MH3U_GAME_UGRASSEFFECT_H

#include "game/cUnit.h"

/* uGrassEffect: 0x7D0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGrassEffect {
    cUnit base; /* 0x000 */
    u8 unk_030[0x7A0];
} uGrassEffect;
typedef char uGrassEffect_size_check[sizeof(uGrassEffect) == 0x7D0 ? 1 : -1];

#endif
