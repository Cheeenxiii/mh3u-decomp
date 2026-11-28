#ifndef MH3U_GAME_UEFFECT052_H
#define MH3U_GAME_UEFFECT052_H

#include "game/uEffectCore.h"

/* uEffect052: 0x120 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect052 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x70];
} uEffect052;
typedef char uEffect052_size_check[sizeof(uEffect052) == 0x120 ? 1 : -1];

#endif
