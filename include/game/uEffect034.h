#ifndef MH3U_GAME_UEFFECT034_H
#define MH3U_GAME_UEFFECT034_H

#include "game/uEffectCore.h"

/* uEffect034: 0x118 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect034 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x68];
} uEffect034;
typedef char uEffect034_size_check[sizeof(uEffect034) == 0x118 ? 1 : -1];

#endif
