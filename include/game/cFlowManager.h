#ifndef MH3U_GAME_CFLOWMANAGER_H
#define MH3U_GAME_CFLOWMANAGER_H

#include "mt/MtObject.h"

/* cFlowManager: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cFlowManager {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC];
} cFlowManager;
typedef char cFlowManager_size_check[sizeof(cFlowManager) == 0x10 ? 1 : -1];

#endif
