#ifndef MH3U_GAME_RGEOMETRY2_CGEOMETRYARRAY_H
#define MH3U_GAME_RGEOMETRY2_CGEOMETRYARRAY_H

#include "engine/nCollision/cCollisionNode.h"

/* rGeometry2::cGeometryArray: 0x68 bytes, parent nCollision::cCollisionNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGeometry2_cGeometryArray {
    nCollision_cCollisionNode base; /* 0x000 */
    void * mpAddonObject; /* 0x050 */
    u8 unk_054[0x4];
    u8 mFlgEnableSequence; /* 0x058 */
    u8 mMotionListIndex; /* 0x059 */
    u8 mSequenceIndex; /* 0x05A */
    u8 mTargetSequenceBitIndex; /* 0x05B */
    u8 unk_05C[0xC];
} rGeometry2_cGeometryArray;
typedef char rGeometry2_cGeometryArray_size_check[sizeof(rGeometry2_cGeometryArray) == 0x68 ? 1 : -1];

#endif
