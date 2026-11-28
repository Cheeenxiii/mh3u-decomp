#ifndef MH3U_GAME_CGUIOBJTEXTURE_H
#define MH3U_GAME_CGUIOBJTEXTURE_H

#include "game/cGUIObjPolygon.h"

/* cGUIObjTexture: 0xF8 bytes, parent cGUIObjPolygon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIObjTexture {
    cGUIObjPolygon base; /* 0x000 */
    u8 unk_0E0[0x18];
} cGUIObjTexture;
typedef char cGUIObjTexture_size_check[sizeof(cGUIObjTexture) == 0xF8 ? 1 : -1];

#endif
