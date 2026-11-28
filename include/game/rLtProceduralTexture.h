#ifndef MH3U_GAME_RLTPROCEDURALTEXTURE_H
#define MH3U_GAME_RLTPROCEDURALTEXTURE_H

#include "game/rTexture.h"

/* rLtProceduralTexture: 0xF0 bytes, parent rTexture. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtProceduralTexture {
    rTexture base; /* 0x000 */
} rLtProceduralTexture;
typedef char rLtProceduralTexture_size_check[sizeof(rLtProceduralTexture) == 0xF0 ? 1 : -1];

#endif
