#ifndef MH3U_GAME_UIDCOCKPITFILTER_H
#define MH3U_GAME_UIDCOCKPITFILTER_H

#include "game/uIDCockpit.h"

/* uIDCockpitFilter: 0x200 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitFilter {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x8];
} uIDCockpitFilter;
typedef char uIDCockpitFilter_size_check[sizeof(uIDCockpitFilter) == 0x200 ? 1 : -1];

#endif
