#ifndef MH3U_GAME_CGUIFONTFILTERTEXTUREBLEND_H
#define MH3U_GAME_CGUIFONTFILTERTEXTUREBLEND_H

#include "game/cGUIFontFilter.h"

/* cGUIFontFilterTextureBlend: 0x14 bytes, parent cGUIFontFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIFontFilterTextureBlend {
    cGUIFontFilter base; /* 0x000 */
    u8 unk_00C[0x8];
} cGUIFontFilterTextureBlend;
typedef char cGUIFontFilterTextureBlend_size_check[sizeof(cGUIFontFilterTextureBlend) == 0x14 ? 1 : -1];

#endif
