#ifndef MH3U_GAME_UFILTER_H
#define MH3U_GAME_UFILTER_H

#include "game/cUnit.h"

/* uFilter: 0x38 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uFilter {
    cUnit base; /* 0x000 */
    u8 unk_030[0x8];
} uFilter;
typedef char uFilter_size_check[sizeof(uFilter) == 0x38 ? 1 : -1];

#endif
