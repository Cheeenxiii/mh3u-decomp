#ifndef MH3U_GAME_UCAMERALIGHT_H
#define MH3U_GAME_UCAMERALIGHT_H

#include "game/uInfiniteLight.h"

/* uCameraLight: 0x128 bytes, parent uInfiniteLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCameraLight {
    uInfiniteLight base; /* 0x000 */
    u8 unk_0F0[0x38];
} uCameraLight;
typedef char uCameraLight_size_check[sizeof(uCameraLight) == 0x128 ? 1 : -1];

#endif
