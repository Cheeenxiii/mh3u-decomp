#ifndef MH3U_GAME_UFADEFILTER_H
#define MH3U_GAME_UFADEFILTER_H

#include "game/uFilter.h"

/* uFadeFilter: 0x90 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uFadeFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x58];
} uFadeFilter;
typedef char uFadeFilter_size_check[sizeof(uFadeFilter) == 0x90 ? 1 : -1];

#endif
