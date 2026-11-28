#ifndef MH3U_GAME_UEFFECT025_H
#define MH3U_GAME_UEFFECT025_H

#include "game/uEffectCore.h"

/* uEffect025: 0xC8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect025 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x18];
} uEffect025;
typedef char uEffect025_size_check[sizeof(uEffect025) == 0xC8 ? 1 : -1];

#endif
