#ifndef MH3U_GAME_UEFFECT053_H
#define MH3U_GAME_UEFFECT053_H

#include "game/uEffectCore.h"

/* uEffect053: 0x130 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect053 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x80];
} uEffect053;
typedef char uEffect053_size_check[sizeof(uEffect053) == 0x130 ? 1 : -1];

#endif
