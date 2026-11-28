#ifndef MH3U_GAME_UEFFECT023_H
#define MH3U_GAME_UEFFECT023_H

#include "game/uEffectCore.h"

/* uEffect023: 0x120 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect023 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x70];
} uEffect023;
typedef char uEffect023_size_check[sizeof(uEffect023) == 0x120 ? 1 : -1];

#endif
