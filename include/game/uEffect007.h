#ifndef MH3U_GAME_UEFFECT007_H
#define MH3U_GAME_UEFFECT007_H

#include "game/uEffectCore.h"

/* uEffect007: 0xF0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect007 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x40];
} uEffect007;
typedef char uEffect007_size_check[sizeof(uEffect007) == 0xF0 ? 1 : -1];

#endif
