#ifndef MH3U_GAME_USOUNDZONEBASE_CGROUPMANAGER_H
#define MH3U_GAME_USOUNDZONEBASE_CGROUPMANAGER_H

#include "mt/MtObject.h"

/* uSoundZoneBase::cGroupManager: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSoundZoneBase_cGroupManager {
    MtObject base; /* 0x000 */
    s16 mGroupId; /* 0x004 */
    u16 mIndexArrayNum; /* 0x006 */
    u8 unk_008[0x4];
    u8 mIsEnable; /* 0x00C */
    u8 unk_00D[0x3];
} uSoundZoneBase_cGroupManager;
typedef char uSoundZoneBase_cGroupManager_size_check[sizeof(uSoundZoneBase_cGroupManager) == 0x10 ? 1 : -1];

#endif
