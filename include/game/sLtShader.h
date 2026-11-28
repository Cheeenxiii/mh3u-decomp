#ifndef MH3U_GAME_SLTSHADER_H
#define MH3U_GAME_SLTSHADER_H

#include "game/cSystem.h"

/* sLtShader: 0x2034 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLtShader {
    cSystem base; /* 0x000 */
    u8 unk_014[0x2020];
} sLtShader;
typedef char sLtShader_size_check[sizeof(sLtShader) == 0x2034 ? 1 : -1];

#endif
