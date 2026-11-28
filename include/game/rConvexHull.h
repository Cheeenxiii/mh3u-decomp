#ifndef MH3U_GAME_RCONVEXHULL_H
#define MH3U_GAME_RCONVEXHULL_H

#include "game/cResource.h"

/* rConvexHull: 0xB0 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rConvexHull {
    cResource base; /* 0x000 */
    u8 unk_060[0x50];
} rConvexHull;
typedef char rConvexHull_size_check[sizeof(rConvexHull) == 0xB0 ? 1 : -1];

#endif
