#ifndef MH3U_GAME_UEFFECT020_H
#define MH3U_GAME_UEFFECT020_H

#include "game/uEffectCore.h"

/* uEffect020: 0xD8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect020 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x28];
} uEffect020;
typedef char uEffect020_size_check[sizeof(uEffect020) == 0xD8 ? 1 : -1];

#endif
