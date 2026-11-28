#ifndef MH3U_GAME_UEFFECT044_H
#define MH3U_GAME_UEFFECT044_H

#include "game/uEffectCore.h"

/* uEffect044: 0xF0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect044 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x40];
} uEffect044;
typedef char uEffect044_size_check[sizeof(uEffect044) == 0xF0 ? 1 : -1];

#endif
