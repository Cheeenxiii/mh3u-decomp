#ifndef MH3U_GAME_UEFFECT061_H
#define MH3U_GAME_UEFFECT061_H

#include "game/uBaseModel.h"

/* uEffect061: 0xC68 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect061 {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0xA80];
} uEffect061;
typedef char uEffect061_size_check[sizeof(uEffect061) == 0xC68 ? 1 : -1];

#endif
