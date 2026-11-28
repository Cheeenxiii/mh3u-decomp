#ifndef MH3U_GAME_UEFFECT026_H
#define MH3U_GAME_UEFFECT026_H

#include "game/uEffectCore.h"

/* uEffect026: 0x108 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect026 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x58];
} uEffect026;
typedef char uEffect026_size_check[sizeof(uEffect026) == 0x108 ? 1 : -1];

#endif
