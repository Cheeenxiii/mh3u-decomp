#ifndef MH3U_GAME_UEFFECT013_H
#define MH3U_GAME_UEFFECT013_H

#include "game/uEffectCore.h"

/* uEffect013: 0x110 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect013 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x60];
} uEffect013;
typedef char uEffect013_size_check[sizeof(uEffect013) == 0x110 ? 1 : -1];

#endif
