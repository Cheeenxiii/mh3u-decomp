#ifndef MH3U_GAME_CTOUCHMANAGER_H
#define MH3U_GAME_CTOUCHMANAGER_H

#include "mt/MtObject.h"

/* cTouchManager: 0x48 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cTouchManager {
    MtObject base; /* 0x000 */
    u8 unk_004[0x44];
} cTouchManager;
typedef char cTouchManager_size_check[sizeof(cTouchManager) == 0x48 ? 1 : -1];

#endif
