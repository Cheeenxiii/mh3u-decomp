#ifndef MH3U_GAME_UEFFECT001_H
#define MH3U_GAME_UEFFECT001_H

#include "game/uEffectCore.h"

/* uEffect001: 0xE0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect001 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x30];
} uEffect001;
typedef char uEffect001_size_check[sizeof(uEffect001) == 0xE0 ? 1 : -1];

#endif
