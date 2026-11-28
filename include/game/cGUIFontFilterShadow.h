#ifndef MH3U_GAME_CGUIFONTFILTERSHADOW_H
#define MH3U_GAME_CGUIFONTFILTERSHADOW_H

#include "game/cGUIFontFilter.h"

/* cGUIFontFilterShadow: 0x1C bytes, parent cGUIFontFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIFontFilterShadow {
    cGUIFontFilter base; /* 0x000 */
    u8 unk_00C[0x10];
} cGUIFontFilterShadow;
typedef char cGUIFontFilterShadow_size_check[sizeof(cGUIFontFilterShadow) == 0x1C ? 1 : -1];

#endif
