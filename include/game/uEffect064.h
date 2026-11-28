#ifndef MH3U_GAME_UEFFECT064_H
#define MH3U_GAME_UEFFECT064_H

#include "game/uBaseModel.h"

/* uEffect064: 0x200 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect064 {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x18];
} uEffect064;
typedef char uEffect064_size_check[sizeof(uEffect064) == 0x200 ? 1 : -1];

#endif
