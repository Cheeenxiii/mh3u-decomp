#ifndef MH3U_GAME_UEFFECT033_H
#define MH3U_GAME_UEFFECT033_H

#include "game/uEffectCore.h"

/* uEffect033: 0xE8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect033 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x38];
} uEffect033;
typedef char uEffect033_size_check[sizeof(uEffect033) == 0xE8 ? 1 : -1];

#endif
