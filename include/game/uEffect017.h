#ifndef MH3U_GAME_UEFFECT017_H
#define MH3U_GAME_UEFFECT017_H

#include "game/uEffectCore.h"

/* uEffect017: 0xC8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect017 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x18];
} uEffect017;
typedef char uEffect017_size_check[sizeof(uEffect017) == 0xC8 ? 1 : -1];

#endif
