#ifndef MH3U_GAME_UIMAGEPLANEFILTER_H
#define MH3U_GAME_UIMAGEPLANEFILTER_H

#include "game/uFilter.h"

/* uImagePlaneFilter: 0x120 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uImagePlaneFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0xDC];
    s32 mBlendType; /* 0x114 */
    u8 unk_118[0x8];
} uImagePlaneFilter;
typedef char uImagePlaneFilter_size_check[sizeof(uImagePlaneFilter) == 0x120 ? 1 : -1];

#endif
