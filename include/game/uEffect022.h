#ifndef MH3U_GAME_UEFFECT022_H
#define MH3U_GAME_UEFFECT022_H

#include "game/uEffectCore.h"

/* uEffect022: 0xC0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect022 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x10];
} uEffect022;
typedef char uEffect022_size_check[sizeof(uEffect022) == 0xC0 ? 1 : -1];

#endif
