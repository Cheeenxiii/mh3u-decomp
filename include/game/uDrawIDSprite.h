#ifndef MH3U_GAME_UDRAWIDSPRITE_H
#define MH3U_GAME_UDRAWIDSPRITE_H

#include "game/uDrawID.h"

/* uDrawIDSprite: 0xA8 bytes, parent uDrawID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uDrawIDSprite {
    uDrawID base; /* 0x000 */
    u8 unk_040[0x2C];
    u32 mPriority; /* 0x06C */
    MtVector4 mOffset; /* 0x070 */
    u8 unk_080[0x28];
} uDrawIDSprite;
typedef char uDrawIDSprite_size_check[sizeof(uDrawIDSprite) == 0xA8 ? 1 : -1];

#endif
