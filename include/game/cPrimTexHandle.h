#ifndef MH3U_GAME_CPRIMTEXHANDLE_H
#define MH3U_GAME_CPRIMTEXHANDLE_H

#include "game/cPrimObj.h"

/* cPrimTexHandle: 0x20 bytes, parent cPrimObj. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPrimTexHandle {
    cPrimObj base; /* 0x000 */
    u8 unk_004[0x1C];
} cPrimTexHandle;
typedef char cPrimTexHandle_size_check[sizeof(cPrimTexHandle) == 0x20 ? 1 : -1];

#endif
