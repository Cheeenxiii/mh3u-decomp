#ifndef MH3U_GAME_UOUTLINEFILTER_H
#define MH3U_GAME_UOUTLINEFILTER_H

#include "game/uFilter.h"

/* uOutlineFilter: 0x48 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uOutlineFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x10];
} uOutlineFilter;
typedef char uOutlineFilter_size_check[sizeof(uOutlineFilter) == 0x48 ? 1 : -1];

#endif
