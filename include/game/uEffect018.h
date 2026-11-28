#ifndef MH3U_GAME_UEFFECT018_H
#define MH3U_GAME_UEFFECT018_H

#include "game/uEffectCore.h"

/* uEffect018: 0x150 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect018 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0xA0];
} uEffect018;
typedef char uEffect018_size_check[sizeof(uEffect018) == 0x150 ? 1 : -1];

#endif
