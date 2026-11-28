#ifndef MH3U_GAME_UAPPCOLORFOG_H
#define MH3U_GAME_UAPPCOLORFOG_H

#include "game/uColorFog.h"

/* uAppColorFog: 0x378 bytes, parent uColorFog. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppColorFog {
    uColorFog base; /* 0x000 */
    u8 unk_340[0x38];
} uAppColorFog;
typedef char uAppColorFog_size_check[sizeof(uAppColorFog) == 0x378 ? 1 : -1];

#endif
