#ifndef MH3U_GAME_SCOLLISION_COLLIDERPASSIVENODEINFO_H
#define MH3U_GAME_SCOLLISION_COLLIDERPASSIVENODEINFO_H

#include "mt/MtObject.h"

/* sCollision::ColliderPassiveNodeInfo: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ColliderPassiveNodeInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u32 mNodeListIndex; /* 0x008 */
    void * mpNode; /* 0x00C */
    u8 mFlgFrameUpdate; /* 0x010 */
    u8 unk_011[0x3];
    void * mpDBVTNode; /* 0x014 */
} sCollision_ColliderPassiveNodeInfo;
typedef char sCollision_ColliderPassiveNodeInfo_size_check[sizeof(sCollision_ColliderPassiveNodeInfo) == 0x18 ? 1 : -1];

#endif
