#ifndef MH3U_GAME_UEFFECT043_H
#define MH3U_GAME_UEFFECT043_H

#include "game/uEffectCore.h"

/* uEffect043: 0xC8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect043 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x18];
} uEffect043;
typedef char uEffect043_size_check[sizeof(uEffect043) == 0xC8 ? 1 : -1];

#endif
