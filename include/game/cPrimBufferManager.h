#ifndef MH3U_GAME_CPRIMBUFFERMANAGER_H
#define MH3U_GAME_CPRIMBUFFERMANAGER_H

#include "game/cPrimObj.h"

/* cPrimBufferManager: 0x34 bytes, parent cPrimObj. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPrimBufferManager {
    cPrimObj base; /* 0x000 */
    u8 unk_004[0x30];
} cPrimBufferManager;
typedef char cPrimBufferManager_size_check[sizeof(cPrimBufferManager) == 0x34 ? 1 : -1];

#endif
