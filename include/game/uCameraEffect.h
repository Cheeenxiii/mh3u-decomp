#ifndef MH3U_GAME_UCAMERAEFFECT_H
#define MH3U_GAME_UCAMERAEFFECT_H

#include "game/uEffect.h"

/* uCameraEffect: 0x218 bytes, parent uEffect. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCameraEffect {
    uEffect base; /* 0x000 */
    u8 unk_210[0x8];
} uCameraEffect;
typedef char uCameraEffect_size_check[sizeof(uCameraEffect) == 0x218 ? 1 : -1];

#endif
