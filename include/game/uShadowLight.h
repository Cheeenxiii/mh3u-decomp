#ifndef MH3U_GAME_USHADOWLIGHT_H
#define MH3U_GAME_USHADOWLIGHT_H

#include "game/uInfiniteLight.h"

/* uShadowLight: 0x120 bytes, parent uInfiniteLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShadowLight {
    uInfiniteLight base; /* 0x000 */
    u8 unk_0F0[0x30];
} uShadowLight;
typedef char uShadowLight_size_check[sizeof(uShadowLight) == 0x120 ? 1 : -1];

#endif
