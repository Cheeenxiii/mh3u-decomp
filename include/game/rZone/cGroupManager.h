#ifndef MH3U_GAME_RZONE_CGROUPMANAGER_H
#define MH3U_GAME_RZONE_CGROUPMANAGER_H

#include "mt/MtObject.h"

/* rZone::cGroupManager: 0x28 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rZone_cGroupManager {
    MtObject base; /* 0x000 */
    void * mpOwner; /* 0x004 */
    u32 mIndex; /* 0x008 */
    s32 mGroupID; /* 0x00C */
    u32 mLayoutIndexArrayNum; /* 0x010 */
    u8 unk_014[0xC];
    void * mpGrid; /* 0x020 */
    u8 unk_024[0x4];
} rZone_cGroupManager;
typedef char rZone_cGroupManager_size_check[sizeof(rZone_cGroupManager) == 0x28 ? 1 : -1];

#endif
