#ifndef MH3U_GAME_UEFFECT048_H
#define MH3U_GAME_UEFFECT048_H

#include "game/uEffectCore.h"

/* uEffect048: 0x128 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect048 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x78];
} uEffect048;
typedef char uEffect048_size_check[sizeof(uEffect048) == 0x128 ? 1 : -1];

#endif
