#ifndef MH3U_GAME_UACTIVELIGHT_H
#define MH3U_GAME_UACTIVELIGHT_H

#include "game/uPointLight.h"

/* uActiveLight: 0x1E0 bytes, parent uPointLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uActiveLight {
    uPointLight base; /* 0x000 */
    u8 unk_1A0[0x40];
} uActiveLight;
typedef char uActiveLight_size_check[sizeof(uActiveLight) == 0x1E0 ? 1 : -1];

#endif
