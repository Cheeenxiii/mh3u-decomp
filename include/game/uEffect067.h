#ifndef MH3U_GAME_UEFFECT067_H
#define MH3U_GAME_UEFFECT067_H

#include "game/uEffectCore.h"

/* uEffect067: 0xE0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect067 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x30];
} uEffect067;
typedef char uEffect067_size_check[sizeof(uEffect067) == 0xE0 ? 1 : -1];

#endif
