#ifndef MH3U_GAME_UEFFECT045_H
#define MH3U_GAME_UEFFECT045_H

#include "game/uEffectCore.h"

/* uEffect045: 0xD8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect045 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x28];
} uEffect045;
typedef char uEffect045_size_check[sizeof(uEffect045) == 0xD8 ? 1 : -1];

#endif
