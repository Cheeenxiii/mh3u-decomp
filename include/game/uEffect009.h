#ifndef MH3U_GAME_UEFFECT009_H
#define MH3U_GAME_UEFFECT009_H

#include "game/uEffectCore.h"

/* uEffect009: 0xD0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect009 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x20];
} uEffect009;
typedef char uEffect009_size_check[sizeof(uEffect009) == 0xD0 ? 1 : -1];

#endif
