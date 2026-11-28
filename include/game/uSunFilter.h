#ifndef MH3U_GAME_USUNFILTER_H
#define MH3U_GAME_USUNFILTER_H

#include "game/uFilter.h"

/* uSunFilter: 0xE8 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSunFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x28];
    MtVector3 mSunPos; /* 0x060 */
    u8 unk_070[0x78];
} uSunFilter;
typedef char uSunFilter_size_check[sizeof(uSunFilter) == 0xE8 ? 1 : -1];

#endif
