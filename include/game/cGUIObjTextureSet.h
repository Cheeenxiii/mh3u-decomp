#ifndef MH3U_GAME_CGUIOBJTEXTURESET_H
#define MH3U_GAME_CGUIOBJTEXTURESET_H

#include "game/cGUIObjTexture.h"

/* cGUIObjTextureSet: 0x110 bytes, parent cGUIObjTexture. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObjTextureSet {
    cGUIObjTexture base; /* 0x000 */
    u8 unk_0F8[0x18];
} cGUIObjTextureSet;
typedef char cGUIObjTextureSet_size_check[sizeof(cGUIObjTextureSet) == 0x110 ? 1 : -1];

#endif
