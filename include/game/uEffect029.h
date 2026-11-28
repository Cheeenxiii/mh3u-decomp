#ifndef MH3U_GAME_UEFFECT029_H
#define MH3U_GAME_UEFFECT029_H

#include "game/uEffectCore.h"

/* uEffect029: 0xE0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect029 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x30];
} uEffect029;
typedef char uEffect029_size_check[sizeof(uEffect029) == 0xE0 ? 1 : -1];

#endif
