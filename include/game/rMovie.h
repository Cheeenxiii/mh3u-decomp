#ifndef MH3U_GAME_RMOVIE_H
#define MH3U_GAME_RMOVIE_H

#include "game/cResource.h"

/* rMovie: 0x60 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rMovie {
    cResource base; /* 0x000 */
} rMovie;
typedef char rMovie_size_check[sizeof(rMovie) == 0x60 ? 1 : -1];

#endif
