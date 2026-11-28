#ifndef MH3U_GAME_UFLASHFILTER_H
#define MH3U_GAME_UFLASHFILTER_H

#include "game/uFilter.h"

/* uFlashFilter: 0x48 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uFlashFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x10];
} uFlashFilter;
typedef char uFlashFilter_size_check[sizeof(uFlashFilter) == 0x48 ? 1 : -1];

#endif
