#ifndef MH3U_GAME_UEFFECT011_H
#define MH3U_GAME_UEFFECT011_H

#include "game/uEffectCore.h"

/* uEffect011: 0xC8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect011 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x18];
} uEffect011;
typedef char uEffect011_size_check[sizeof(uEffect011) == 0xC8 ? 1 : -1];

#endif
