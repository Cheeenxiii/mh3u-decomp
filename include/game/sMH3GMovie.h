#ifndef MH3U_GAME_SMH3GMOVIE_H
#define MH3U_GAME_SMH3GMOVIE_H

#include "game/sAppSystemBase.h"

/* sMH3GMovie: 0x20 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sMH3GMovie {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0xC];
} sMH3GMovie;
typedef char sMH3GMovie_size_check[sizeof(sMH3GMovie) == 0x20 ? 1 : -1];

#endif
