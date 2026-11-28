#ifndef MH3U_GAME_CPRIMTEXHANDLEMANAGER_H
#define MH3U_GAME_CPRIMTEXHANDLEMANAGER_H

#include "game/cPrimObj.h"

/* cPrimTexHandleManager: 0x10 bytes, parent cPrimObj. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPrimTexHandleManager {
    cPrimObj base; /* 0x000 */
    u8 unk_004[0xC];
} cPrimTexHandleManager;
typedef char cPrimTexHandleManager_size_check[sizeof(cPrimTexHandleManager) == 0x10 ? 1 : -1];

#endif
