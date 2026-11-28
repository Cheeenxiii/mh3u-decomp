#ifndef MH3U_GAME_UGAMEEFFECT_H
#define MH3U_GAME_UGAMEEFFECT_H

#include "game/uEffect.h"

/* uGameEffect: 0x228 bytes, parent uEffect. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGameEffect {
    uEffect base; /* 0x000 */
    u8 unk_210[0x18];
} uGameEffect;
typedef char uGameEffect_size_check[sizeof(uGameEffect) == 0x228 ? 1 : -1];

#endif
