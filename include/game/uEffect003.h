#ifndef MH3U_GAME_UEFFECT003_H
#define MH3U_GAME_UEFFECT003_H

#include "game/uEffectCore.h"

/* uEffect003: 0xC0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect003 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x10];
} uEffect003;
typedef char uEffect003_size_check[sizeof(uEffect003) == 0xC0 ? 1 : -1];

#endif
