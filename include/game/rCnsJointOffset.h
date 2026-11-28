#ifndef MH3U_GAME_RCNSJOINTOFFSET_H
#define MH3U_GAME_RCNSJOINTOFFSET_H

#include "game/rConstraint.h"

/* rCnsJointOffset: 0xA8 bytes, parent rConstraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCnsJointOffset {
    rConstraint base; /* 0x000 */
    u32 mOrder; /* 0x068 */
    u8 unk_06C[0x4];
    MtVector3 mRot; /* 0x070 */
    MtVector3 mScl; /* 0x080 */
    MtVector3 mTrans; /* 0x090 */
    u32 mJoint; /* 0x0A0 */
    u8 unk_0A4[0x4];
} rCnsJointOffset;
typedef char rCnsJointOffset_size_check[sizeof(rCnsJointOffset) == 0xA8 ? 1 : -1];

#endif
