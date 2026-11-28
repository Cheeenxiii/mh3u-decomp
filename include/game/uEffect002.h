#ifndef MH3U_GAME_UEFFECT002_H
#define MH3U_GAME_UEFFECT002_H

#include "game/uEffectCore.h"

/* uEffect002: 0xC8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect002 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x18];
} uEffect002;
typedef char uEffect002_size_check[sizeof(uEffect002) == 0xC8 ? 1 : -1];

#endif
