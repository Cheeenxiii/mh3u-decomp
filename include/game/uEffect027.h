#ifndef MH3U_GAME_UEFFECT027_H
#define MH3U_GAME_UEFFECT027_H

#include "game/uEffectCore.h"

/* uEffect027: 0x218 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect027 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x168];
} uEffect027;
typedef char uEffect027_size_check[sizeof(uEffect027) == 0x218 ? 1 : -1];

#endif
