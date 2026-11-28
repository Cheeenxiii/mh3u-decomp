#ifndef MH3U_GAME_RMOVIEONMEMORY_H
#define MH3U_GAME_RMOVIEONMEMORY_H

#include "game/rMovie.h"

/* rMovieOnMemory: 0x68 bytes, parent rMovie. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rMovieOnMemory {
    rMovie base; /* 0x000 */
    u8 unk_060[0x8];
} rMovieOnMemory;
typedef char rMovieOnMemory_size_check[sizeof(rMovieOnMemory) == 0x68 ? 1 : -1];

#endif
