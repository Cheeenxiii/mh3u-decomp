#ifndef MH3U_GAME_RRENDERTARGETTEXTURE_H
#define MH3U_GAME_RRENDERTARGETTEXTURE_H

#include "game/rTexture.h"

/* rRenderTargetTexture: 0xF0 bytes, parent rTexture. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rRenderTargetTexture {
    rTexture base; /* 0x000 */
} rRenderTargetTexture;
typedef char rRenderTargetTexture_size_check[sizeof(rRenderTargetTexture) == 0xF0 ? 1 : -1];

#endif
