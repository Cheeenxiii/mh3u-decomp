#ifndef MH3U_GAME_UEFFECT031_01_H
#define MH3U_GAME_UEFFECT031_01_H

#include "game/uEffectCore.h"

/* uEffect031_01: 0xE0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect031_01 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x30];
} uEffect031_01;
typedef char uEffect031_01_size_check[sizeof(uEffect031_01) == 0xE0 ? 1 : -1];

#endif
