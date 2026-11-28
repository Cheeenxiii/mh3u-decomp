#ifndef MH3U_GAME_UEFFECT063_H
#define MH3U_GAME_UEFFECT063_H

#include "game/uBaseModel.h"

/* uEffect063: 0x1F0 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect063 {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x8];
} uEffect063;
typedef char uEffect063_size_check[sizeof(uEffect063) == 0x1F0 ? 1 : -1];

#endif
