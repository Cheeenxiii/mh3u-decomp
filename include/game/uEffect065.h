#ifndef MH3U_GAME_UEFFECT065_H
#define MH3U_GAME_UEFFECT065_H

#include "game/uBaseModel.h"

/* uEffect065: 0x218 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect065 {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x30];
} uEffect065;
typedef char uEffect065_size_check[sizeof(uEffect065) == 0x218 ? 1 : -1];

#endif
