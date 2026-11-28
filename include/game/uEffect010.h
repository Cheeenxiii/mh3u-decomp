#ifndef MH3U_GAME_UEFFECT010_H
#define MH3U_GAME_UEFFECT010_H

#include "game/uEffectCore.h"

/* uEffect010: 0xE0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect010 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x30];
} uEffect010;
typedef char uEffect010_size_check[sizeof(uEffect010) == 0xE0 ? 1 : -1];

#endif
