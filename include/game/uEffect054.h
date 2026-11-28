#ifndef MH3U_GAME_UEFFECT054_H
#define MH3U_GAME_UEFFECT054_H

#include "game/uEffectCore.h"

/* uEffect054: 0x178 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect054 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0xC8];
} uEffect054;
typedef char uEffect054_size_check[sizeof(uEffect054) == 0x178 ? 1 : -1];

#endif
