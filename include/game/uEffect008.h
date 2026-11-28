#ifndef MH3U_GAME_UEFFECT008_H
#define MH3U_GAME_UEFFECT008_H

#include "game/uEffectCore.h"

/* uEffect008: 0x118 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect008 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x68];
} uEffect008;
typedef char uEffect008_size_check[sizeof(uEffect008) == 0x118 ? 1 : -1];

#endif
