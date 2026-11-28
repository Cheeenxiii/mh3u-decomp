#ifndef MH3U_GAME_UPOPSUB_H
#define MH3U_GAME_UPOPSUB_H

#include "game/uBaseModel.h"

/* uPopSub: 0x2C0 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPopSub {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0xD8];
} uPopSub;
typedef char uPopSub_size_check[sizeof(uPopSub) == 0x2C0 ? 1 : -1];

#endif
