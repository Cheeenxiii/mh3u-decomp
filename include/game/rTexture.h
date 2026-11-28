#ifndef MH3U_GAME_RTEXTURE_H
#define MH3U_GAME_RTEXTURE_H

#include "game/cResource.h"

/* rTexture: 0xF0 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rTexture {
    cResource base; /* 0x000 */
    u8 unk_060[0x90];
} rTexture;
typedef char rTexture_size_check[sizeof(rTexture) == 0xF0 ? 1 : -1];

#endif
