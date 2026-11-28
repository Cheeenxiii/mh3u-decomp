#ifndef MH3U_GAME_UEFFECT024_H
#define MH3U_GAME_UEFFECT024_H

#include "game/uEffectCore.h"

/* uEffect024: 0xE0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect024 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x30];
} uEffect024;
typedef char uEffect024_size_check[sizeof(uEffect024) == 0xE0 ? 1 : -1];

#endif
