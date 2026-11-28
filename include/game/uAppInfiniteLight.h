#ifndef MH3U_GAME_UAPPINFINITELIGHT_H
#define MH3U_GAME_UAPPINFINITELIGHT_H

#include "game/uInfiniteLight.h"

/* uAppInfiniteLight: 0x188 bytes, parent uInfiniteLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppInfiniteLight {
    uInfiniteLight base; /* 0x000 */
    u8 unk_0F0[0x98];
} uAppInfiniteLight;
typedef char uAppInfiniteLight_size_check[sizeof(uAppInfiniteLight) == 0x188 ? 1 : -1];

#endif
