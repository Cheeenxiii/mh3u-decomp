#ifndef MH3U_GAME_UBLURFILTER_H
#define MH3U_GAME_UBLURFILTER_H

#include "game/uFilter.h"

/* uBlurFilter: 0x88 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uBlurFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x50];
} uBlurFilter;
typedef char uBlurFilter_size_check[sizeof(uBlurFilter) == 0x88 ? 1 : -1];

#endif
