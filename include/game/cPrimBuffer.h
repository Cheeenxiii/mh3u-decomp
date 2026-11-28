#ifndef MH3U_GAME_CPRIMBUFFER_H
#define MH3U_GAME_CPRIMBUFFER_H

#include "game/cPrimObj.h"

/* cPrimBuffer: 0x18 bytes, parent cPrimObj. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPrimBuffer {
    cPrimObj base; /* 0x000 */
    u8 unk_004[0x14];
} cPrimBuffer;
typedef char cPrimBuffer_size_check[sizeof(cPrimBuffer) == 0x18 ? 1 : -1];

#endif
