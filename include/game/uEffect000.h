#ifndef MH3U_GAME_UEFFECT000_H
#define MH3U_GAME_UEFFECT000_H

#include "game/uEffectCore.h"

/* uEffect000: 0xE8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect000 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x38];
} uEffect000;
typedef char uEffect000_size_check[sizeof(uEffect000) == 0xE8 ? 1 : -1];

#endif
