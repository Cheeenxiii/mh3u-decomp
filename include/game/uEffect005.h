#ifndef MH3U_GAME_UEFFECT005_H
#define MH3U_GAME_UEFFECT005_H

#include "game/uEffectCore.h"

/* uEffect005: 0xC0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect005 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x10];
} uEffect005;
typedef char uEffect005_size_check[sizeof(uEffect005) == 0xC0 ? 1 : -1];

#endif
