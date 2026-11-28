#ifndef MH3U_ENGINE_NCOLLISION_CGEOMETRYJOINTGROUP_H
#define MH3U_ENGINE_NCOLLISION_CGEOMETRYJOINTGROUP_H

#include "engine/nCollision/cCollisionNode.h"

/* nCollision::cGeometryJointGroup: 0x80 bytes, parent nCollision::cCollisionNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cGeometryJointGroup {
    nCollision_cCollisionNode base; /* 0x000 */
    u32 Free0; /* 0x050 */
    u32 Free1; /* 0x054 */
    u32 Free2; /* 0x058 */
    u32 Free3; /* 0x05C */
    void * mpFreeObject; /* 0x060 */
    u8 unk_064[0x4];
    u32 ID_; /* 0x068 */
    u8 unk_06C[0x8];
    void * mpMotionSequenceSupport; /* 0x074 */
    u8 unk_078[0x8];
} nCollision_cGeometryJointGroup;
typedef char nCollision_cGeometryJointGroup_size_check[sizeof(nCollision_cGeometryJointGroup) == 0x80 ? 1 : -1];

#endif
