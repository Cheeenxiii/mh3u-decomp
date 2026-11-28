#ifndef MH3U_GAME_UEFFECT012_H
#define MH3U_GAME_UEFFECT012_H

#include "game/uEffectCore.h"

/* uEffect012: 0xC8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect012 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x18];
} uEffect012;
typedef char uEffect012_size_check[sizeof(uEffect012) == 0xC8 ? 1 : -1];

#endif
