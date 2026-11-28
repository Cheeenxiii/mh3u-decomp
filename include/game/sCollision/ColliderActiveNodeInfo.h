#ifndef MH3U_GAME_SCOLLISION_COLLIDERACTIVENODEINFO_H
#define MH3U_GAME_SCOLLISION_COLLIDERACTIVENODEINFO_H

#include "game/sCollision/ActiveNodeInfo.h"

/* sCollision::ColliderActiveNodeInfo: 0x38 bytes, parent sCollision::ActiveNodeInfo. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ColliderActiveNodeInfo {
    sCollision_ActiveNodeInfo base; /* 0x000 */
    u8 unk_02C[0x4];
    u32 mNodeListIndex; /* 0x030 */
    u8 mFlgFrameUpdate; /* 0x034 */
    u8 unk_035[0x3];
} sCollision_ColliderActiveNodeInfo;
typedef char sCollision_ColliderActiveNodeInfo_size_check[sizeof(sCollision_ColliderActiveNodeInfo) == 0x38 ? 1 : -1];

#endif
