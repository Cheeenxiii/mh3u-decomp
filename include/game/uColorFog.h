#ifndef MH3U_GAME_UCOLORFOG_H
#define MH3U_GAME_UCOLORFOG_H

#include "game/uFog.h"

/* uColorFog: 0x340 bytes, parent uFog. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uColorFog {
    uFog base; /* 0x000 */
    u8 unk_038[0x308];
} uColorFog;
typedef char uColorFog_size_check[sizeof(uColorFog) == 0x340 ? 1 : -1];

#endif
