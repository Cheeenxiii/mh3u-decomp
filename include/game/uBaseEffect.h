#ifndef MH3U_GAME_UBASEEFFECT_H
#define MH3U_GAME_UBASEEFFECT_H

#include "game/uCoord.h"

/* uBaseEffect: 0x1A0 bytes, parent uCoord. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uBaseEffect {
    uCoord base; /* 0x000 */
    u8 unk_0F0[0xB0];
} uBaseEffect;
typedef char uBaseEffect_size_check[sizeof(uBaseEffect) == 0x1A0 ? 1 : -1];

#endif
