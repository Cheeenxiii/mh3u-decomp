#ifndef MH3U_GAME_UCHARACTERLIGHT_H
#define MH3U_GAME_UCHARACTERLIGHT_H

#include "game/uInfiniteLight.h"

/* uCharacterLight: 0x100 bytes, parent uInfiniteLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCharacterLight {
    uInfiniteLight base; /* 0x000 */
    u8 unk_0F0[0x10];
} uCharacterLight;
typedef char uCharacterLight_size_check[sizeof(uCharacterLight) == 0x100 ? 1 : -1];

#endif
