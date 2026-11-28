#ifndef MH3U_GAME_UGRASSWINDDIRECTION_H
#define MH3U_GAME_UGRASSWINDDIRECTION_H

#include "game/uGrassWind.h"

/* uGrassWindDirection: 0x898 bytes, parent uGrassWind. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGrassWindDirection {
    uGrassWind base; /* 0x000 */
    u8 unk_7E8[0xB0];
} uGrassWindDirection;
typedef char uGrassWindDirection_size_check[sizeof(uGrassWindDirection) == 0x898 ? 1 : -1];

#endif
