#ifndef MH3U_GAME_UEFFECT028_H
#define MH3U_GAME_UEFFECT028_H

#include "game/uEffectCore.h"

/* uEffect028: 0xD0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect028 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x20];
} uEffect028;
typedef char uEffect028_size_check[sizeof(uEffect028) == 0xD0 ? 1 : -1];

#endif
