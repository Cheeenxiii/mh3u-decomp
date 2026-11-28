#ifndef MH3U_GAME_UEFFECT062_H
#define MH3U_GAME_UEFFECT062_H

#include "game/uBaseModel.h"

/* uEffect062: 0x528 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect062 {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x340];
} uEffect062;
typedef char uEffect062_size_check[sizeof(uEffect062) == 0x528 ? 1 : -1];

#endif
