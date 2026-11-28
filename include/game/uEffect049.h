#ifndef MH3U_GAME_UEFFECT049_H
#define MH3U_GAME_UEFFECT049_H

#include "game/uEffectCore.h"

/* uEffect049: 0xC8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect049 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x18];
} uEffect049;
typedef char uEffect049_size_check[sizeof(uEffect049) == 0xC8 ? 1 : -1];

#endif
