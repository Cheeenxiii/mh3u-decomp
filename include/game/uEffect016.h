#ifndef MH3U_GAME_UEFFECT016_H
#define MH3U_GAME_UEFFECT016_H

#include "game/uEffectCore.h"

/* uEffect016: 0x110 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect016 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x60];
} uEffect016;
typedef char uEffect016_size_check[sizeof(uEffect016) == 0x110 ? 1 : -1];

#endif
