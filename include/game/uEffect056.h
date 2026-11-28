#ifndef MH3U_GAME_UEFFECT056_H
#define MH3U_GAME_UEFFECT056_H

#include "game/uEffectCore.h"

/* uEffect056: 0xE8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect056 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x38];
} uEffect056;
typedef char uEffect056_size_check[sizeof(uEffect056) == 0xE8 ? 1 : -1];

#endif
