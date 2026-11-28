#ifndef MH3U_GAME_UEFFECT024C_H
#define MH3U_GAME_UEFFECT024C_H

#include "game/uEffectCore.h"

/* uEffect024C: 0x138 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect024C {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x88];
} uEffect024C;
typedef char uEffect024C_size_check[sizeof(uEffect024C) == 0x138 ? 1 : -1];

#endif
