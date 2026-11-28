#ifndef MH3U_GAME_UINFINITELIGHT_H
#define MH3U_GAME_UINFINITELIGHT_H

#include "game/uLight.h"

/* uInfiniteLight: 0xF0 bytes, parent uLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uInfiniteLight {
    uLight base; /* 0x000 */
    MtVector3 mDir; /* 0x0E0 */
} uInfiniteLight;
typedef char uInfiniteLight_size_check[sizeof(uInfiniteLight) == 0xF0 ? 1 : -1];

#endif
