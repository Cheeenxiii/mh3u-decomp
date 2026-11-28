#ifndef MH3U_GAME_CDYNAMICFONT_H
#define MH3U_GAME_CDYNAMICFONT_H

#include "mt/MtObject.h"

/* cDynamicFont: 0x148 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cDynamicFont {
    MtObject base; /* 0x000 */
    u8 unk_004[0x144];
} cDynamicFont;
typedef char cDynamicFont_size_check[sizeof(cDynamicFont) == 0x148 ? 1 : -1];

#endif
