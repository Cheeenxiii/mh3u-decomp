#ifndef MH3U_GAME_UEFFECT039_H
#define MH3U_GAME_UEFFECT039_H

#include "game/uEffectCore.h"

/* uEffect039: 0xE0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect039 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x30];
} uEffect039;
typedef char uEffect039_size_check[sizeof(uEffect039) == 0xE0 ? 1 : -1];

#endif
