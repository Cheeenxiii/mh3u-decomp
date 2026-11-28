#ifndef MH3U_GAME_UEFFECT031_00_H
#define MH3U_GAME_UEFFECT031_00_H

#include "game/uEffectCore.h"

/* uEffect031_00: 0x168 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect031_00 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0xB8];
} uEffect031_00;
typedef char uEffect031_00_size_check[sizeof(uEffect031_00) == 0x168 ? 1 : -1];

#endif
