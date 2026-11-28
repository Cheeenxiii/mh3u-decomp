#ifndef MH3U_GAME_RCOLLISION_H
#define MH3U_GAME_RCOLLISION_H

#include "game/cResource.h"

/* rCollision: 0xD0 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCollision {
    cResource base; /* 0x000 */
    u8 mHeader_Id; /* 0x060 */
    u8 unk_061[0x3];
    u32 mHeader_Version; /* 0x064 */
    u32 SpaceSplitType_Parts_; /* 0x068 */
    u32 SpaceSplitType_Triangle_; /* 0x06C */
    u16 PartsInfoNum; /* 0x070 */
    u16 MaterialNum; /* 0x072 */
    u32 LeafNum; /* 0x074 */
    u32 PolygonNum; /* 0x078 */
    u32 VertexNum; /* 0x07C */
    u32 ModifyNum; /* 0x080 */
    u8 unk_084[0x4C];
} rCollision;
typedef char rCollision_size_check[sizeof(rCollision) == 0xD0 ? 1 : -1];

#endif
