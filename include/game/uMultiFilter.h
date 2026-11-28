#ifndef MH3U_GAME_UMULTIFILTER_H
#define MH3U_GAME_UMULTIFILTER_H

#include "game/uFilter.h"

/* uMultiFilter: 0x50 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMultiFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x18];
} uMultiFilter;
typedef char uMultiFilter_size_check[sizeof(uMultiFilter) == 0x50 ? 1 : -1];

#endif
