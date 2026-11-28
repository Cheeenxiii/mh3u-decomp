#ifndef MH3U_GAME_CGUIFONTFILTERBORDER_H
#define MH3U_GAME_CGUIFONTFILTERBORDER_H

#include "game/cGUIFontFilter.h"

/* cGUIFontFilterBorder: 0x14 bytes, parent cGUIFontFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIFontFilterBorder {
    cGUIFontFilter base; /* 0x000 */
    u8 unk_00C[0x8];
} cGUIFontFilterBorder;
typedef char cGUIFontFilterBorder_size_check[sizeof(cGUIFontFilterBorder) == 0x14 ? 1 : -1];

#endif
