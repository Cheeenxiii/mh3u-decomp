#ifndef MH3U_GAME_CPRIMTAGMANAGER_H
#define MH3U_GAME_CPRIMTAGMANAGER_H

#include "game/cPrimObj.h"

/* cPrimTagManager: 0x14 bytes, parent cPrimObj. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPrimTagManager {
    cPrimObj base; /* 0x000 */
    u8 unk_004[0x10];
} cPrimTagManager;
typedef char cPrimTagManager_size_check[sizeof(cPrimTagManager) == 0x14 ? 1 : -1];

#endif
