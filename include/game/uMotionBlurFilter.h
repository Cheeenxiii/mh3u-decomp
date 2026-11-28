#ifndef MH3U_GAME_UMOTIONBLURFILTER_H
#define MH3U_GAME_UMOTIONBLURFILTER_H

#include "game/uFilter.h"

/* uMotionBlurFilter: 0x58 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMotionBlurFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x20];
} uMotionBlurFilter;
typedef char uMotionBlurFilter_size_check[sizeof(uMotionBlurFilter) == 0x58 ? 1 : -1];

#endif
