#ifndef MH3U_GAME_UEFFECT021_H
#define MH3U_GAME_UEFFECT021_H

#include "game/uEffectCore.h"

/* uEffect021: 0x3F8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect021 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x348];
} uEffect021;
typedef char uEffect021_size_check[sizeof(uEffect021) == 0x3F8 ? 1 : -1];

#endif
