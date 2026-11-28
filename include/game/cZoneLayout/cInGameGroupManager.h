#ifndef MH3U_GAME_CZONELAYOUT_CINGAMEGROUPMANAGER_H
#define MH3U_GAME_CZONELAYOUT_CINGAMEGROUPMANAGER_H

#include "mt/MtObject.h"

/* cZoneLayout::cInGameGroupManager: 0x34 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cZoneLayout_cInGameGroupManager {
    MtObject base; /* 0x000 */
    u32 mIndex; /* 0x004 */
    void * mpUserOwner; /* 0x008 */
    void * mpSystemOwner; /* 0x00C */
    void * mpResourceGroupManager; /* 0x010 */
    u8 mFlgEnable; /* 0x014 */
    u8 unk_015[0x3];
    void * mpDynamicBVH; /* 0x018 */
    u8 unk_01C[0x18];
} cZoneLayout_cInGameGroupManager;
typedef char cZoneLayout_cInGameGroupManager_size_check[sizeof(cZoneLayout_cInGameGroupManager) == 0x34 ? 1 : -1];

#endif
