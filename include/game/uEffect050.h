#ifndef MH3U_GAME_UEFFECT050_H
#define MH3U_GAME_UEFFECT050_H

#include "game/uBaseModel.h"

/* uEffect050: 0x220 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect050 {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x38];
} uEffect050;
typedef char uEffect050_size_check[sizeof(uEffect050) == 0x220 ? 1 : -1];

#endif
