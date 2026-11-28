#ifndef MH3U_GAME_UCNSJOINTOFFSET_H
#define MH3U_GAME_UCNSJOINTOFFSET_H

#include "game/uConstraint.h"

/* uCnsJointOffset: 0xA8 bytes, parent uConstraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsJointOffset {
    uConstraint base; /* 0x000 */
    MtVector3 mRot; /* 0x068 */
    MtVector3 mScl; /* 0x078 */
    MtVector3 mTrans; /* 0x088 */
    u32 mOrder; /* 0x098 */
    u8 unk_09C[0xC];
} uCnsJointOffset;
typedef char uCnsJointOffset_size_check[sizeof(uCnsJointOffset) == 0xA8 ? 1 : -1];

#endif
