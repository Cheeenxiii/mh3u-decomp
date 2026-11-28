#ifndef MH3U_GAME_SCOLLISION_NODELIST_H
#define MH3U_GAME_SCOLLISION_NODELIST_H

#include "mt/MtObject.h"

/* sCollision::NodeList: 0x198 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_NodeList {
    MtObject base; /* 0x000 */
    u8 Active; /* 0x004 */
    u8 unk_005[0x3];
    u32 mNodeListIndex; /* 0x008 */
    u8 BVH; /* 0x00C */
    u8 BVH_Force_Update_; /* 0x00D */
    u8 unk_00E[0x66];
    u32 mTotalNodeNum; /* 0x074 */
    u32 mTotalRequestNum; /* 0x078 */
    u8 unk_07C[0x11C];
} sCollision_NodeList;
typedef char sCollision_NodeList_size_check[sizeof(sCollision_NodeList) == 0x198 ? 1 : -1];

#endif
