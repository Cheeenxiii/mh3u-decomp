#ifndef MH3U_GAME_UMULTIBLURFILTER_H
#define MH3U_GAME_UMULTIBLURFILTER_H

#include "game/uMultiFilter.h"

/* uMultiBlurFilter: 0x60 bytes, parent uMultiFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMultiBlurFilter {
    uMultiFilter base; /* 0x000 */
    u8 unk_050[0x10];
} uMultiBlurFilter;
typedef char uMultiBlurFilter_size_check[sizeof(uMultiBlurFilter) == 0x60 ? 1 : -1];

#endif
