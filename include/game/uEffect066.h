#ifndef MH3U_GAME_UEFFECT066_H
#define MH3U_GAME_UEFFECT066_H

#include "game/uEffectCore.h"

/* uEffect066: 0xC0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect066 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x10];
} uEffect066;
typedef char uEffect066_size_check[sizeof(uEffect066) == 0xC0 ? 1 : -1];

#endif
