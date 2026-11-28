#ifndef MH3U_GAME_CUDVIEWMANAGER_H
#define MH3U_GAME_CUDVIEWMANAGER_H

#include "mt/MtObject.h"

/* cUDViewManager: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cUDViewManager {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC];
} cUDViewManager;
typedef char cUDViewManager_size_check[sizeof(cUDViewManager) == 0x10 ? 1 : -1];

#endif
