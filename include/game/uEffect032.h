#ifndef MH3U_GAME_UEFFECT032_H
#define MH3U_GAME_UEFFECT032_H

#include "game/uEffectCore.h"

/* uEffect032: 0x148 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect032 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x98];
} uEffect032;
typedef char uEffect032_size_check[sizeof(uEffect032) == 0x148 ? 1 : -1];

#endif
