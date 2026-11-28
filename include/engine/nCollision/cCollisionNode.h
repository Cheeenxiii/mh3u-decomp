#ifndef MH3U_ENGINE_NCOLLISION_CCOLLISIONNODE_H
#define MH3U_ENGINE_NCOLLISION_CCOLLISIONNODE_H

#include "engine/nCollision/cObjectBase.h"

/* nCollision::cCollisionNode: 0x50 bytes, parent nCollision::cObjectBase. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct nCollision_cCollisionNode {
    nCollision_cObjectBase base; /* 0x000 */
    void *field_008; /* 0x008 n=3 */
    u8 unk_00C[0x4]; /* 0x00C sub-object (address taken) */
    s32 field_010; /* 0x010 n=13 */
    s32 field_014; /* 0x014 n=2 */
    u8 field_018; /* 0x018 n=1 */
    u8 unk_019[0x3];
    void *field_01C; /* 0x01C n=10 */
    u8 unk_020[0x8];
    f32 field_028; /* 0x028 n=1 */
    f32 field_02C; /* 0x02C n=1 */
    f32 field_030; /* 0x030 n=1 */
    f32 field_034; /* 0x034 n=1 */
    f32 field_038; /* 0x038 n=1 */
    f32 field_03C; /* 0x03C n=1 */
    f32 field_040; /* 0x040 n=1 */
    f32 field_044; /* 0x044 n=1 */
    u8 unk_048[0x8];
} nCollision_cCollisionNode;
typedef char nCollision_cCollisionNode_size_check[sizeof(nCollision_cCollisionNode) == 0x50 ? 1 : -1];

#endif
