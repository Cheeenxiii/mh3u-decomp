#ifndef MH3U_GAME_CGUIFONTFILTER_H
#define MH3U_GAME_CGUIFONTFILTER_H

#include "mt/MtObject.h"

/* cGUIFontFilter: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIFontFilter {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} cGUIFontFilter;
typedef char cGUIFontFilter_size_check[sizeof(cGUIFontFilter) == 0xC ? 1 : -1];

#endif
