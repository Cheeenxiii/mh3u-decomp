#ifndef MH3U_GAME_UEFFECT046_H
#define MH3U_GAME_UEFFECT046_H

#include "game/uEffectCore.h"

/* uEffect046: 0xC8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect046 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x18];
} uEffect046;
typedef char uEffect046_size_check[sizeof(uEffect046) == 0xC8 ? 1 : -1];

#endif
