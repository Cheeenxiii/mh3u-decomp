#ifndef MH3U_GAME_UEFFECT035_H
#define MH3U_GAME_UEFFECT035_H

#include "game/uEffectCore.h"

/* uEffect035: 0xF0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect035 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x40];
} uEffect035;
typedef char uEffect035_size_check[sizeof(uEffect035) == 0xF0 ? 1 : -1];

#endif
