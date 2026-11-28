#ifndef MH3U_GAME_CGUIFONTFILTERSHADING_H
#define MH3U_GAME_CGUIFONTFILTERSHADING_H

#include "game/cGUIFontFilter.h"

/* cGUIFontFilterShading: 0x10 bytes, parent cGUIFontFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIFontFilterShading {
    cGUIFontFilter base; /* 0x000 */
    u8 unk_00C[0x4];
} cGUIFontFilterShading;
typedef char cGUIFontFilterShading_size_check[sizeof(cGUIFontFilterShading) == 0x10 ? 1 : -1];

#endif
