#ifndef MH3U_GAME_UEFFECT019_H
#define MH3U_GAME_UEFFECT019_H

#include "game/uEffectCore.h"

/* uEffect019: 0x128 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect019 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x78];
} uEffect019;
typedef char uEffect019_size_check[sizeof(uEffect019) == 0x128 ? 1 : -1];

#endif
