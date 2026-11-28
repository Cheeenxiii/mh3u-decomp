#ifndef MH3U_GAME_RMOVIEONDISK_H
#define MH3U_GAME_RMOVIEONDISK_H

#include "game/rMovie.h"

/* rMovieOnDisk: 0x68 bytes, parent rMovie. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rMovieOnDisk {
    rMovie base; /* 0x000 */
    u8 unk_060[0x8];
} rMovieOnDisk;
typedef char rMovieOnDisk_size_check[sizeof(rMovieOnDisk) == 0x68 ? 1 : -1];

#endif
