#ifndef MH3U_GAME_UEFFECT029M_H
#define MH3U_GAME_UEFFECT029M_H

#include "game/uEffectCore.h"

/* uEffect029M: 0xE8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect029M {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x38];
} uEffect029M;
typedef char uEffect029M_size_check[sizeof(uEffect029M) == 0xE8 ? 1 : -1];

#endif
