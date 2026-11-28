#ifndef MH3U_GAME_UEFFECT042_H
#define MH3U_GAME_UEFFECT042_H

#include "game/uEffectCore.h"

/* uEffect042: 0xE0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect042 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x30];
} uEffect042;
typedef char uEffect042_size_check[sizeof(uEffect042) == 0xE0 ? 1 : -1];

#endif
