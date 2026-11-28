#ifndef MH3U_GAME_RLTSHADER_H
#define MH3U_GAME_RLTSHADER_H

#include "game/cResource.h"

/* rLtShader: 0x80 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtShader {
    cResource base; /* 0x000 */
    u8 unk_060[0x20];
} rLtShader;
typedef char rLtShader_size_check[sizeof(rLtShader) == 0x80 ? 1 : -1];

#endif
