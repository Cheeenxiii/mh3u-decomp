#ifndef MH3U_GAME_RLTSOUNDCATEGORYFILTER_H
#define MH3U_GAME_RLTSOUNDCATEGORYFILTER_H

#include "game/cResource.h"

/* rLtSoundCategoryFilter: 0x88 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtSoundCategoryFilter {
    cResource base; /* 0x000 */
    u8 unk_060[0x28];
} rLtSoundCategoryFilter;
typedef char rLtSoundCategoryFilter_size_check[sizeof(rLtSoundCategoryFilter) == 0x88 ? 1 : -1];

#endif
