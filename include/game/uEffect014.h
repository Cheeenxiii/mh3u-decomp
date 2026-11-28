#ifndef MH3U_GAME_UEFFECT014_H
#define MH3U_GAME_UEFFECT014_H

#include "game/uEffectCore.h"

/* uEffect014: 0x168 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect014 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0xB8];
} uEffect014;
typedef char uEffect014_size_check[sizeof(uEffect014) == 0x168 ? 1 : -1];

#endif
