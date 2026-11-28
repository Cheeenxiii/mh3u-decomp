#ifndef MH3U_GAME_UEFFECT030_H
#define MH3U_GAME_UEFFECT030_H

#include "game/uEffectCore.h"

/* uEffect030: 0xC8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect030 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x18];
} uEffect030;
typedef char uEffect030_size_check[sizeof(uEffect030) == 0xC8 ? 1 : -1];

#endif
