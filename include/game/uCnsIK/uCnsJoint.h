#ifndef MH3U_GAME_UCNSIK_UCNSJOINT_H
#define MH3U_GAME_UCNSIK_UCNSJOINT_H

#include "game/uConstraint.h"

/* uCnsIK::uCnsJoint: 0x70 bytes, parent uConstraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsIK_uCnsJoint {
    uConstraint base; /* 0x000 */
    u8 unk_068[0x4];
    u8 mIsEffector; /* 0x06C */
    u8 unk_06D[0x3];
} uCnsIK_uCnsJoint;
typedef char uCnsIK_uCnsJoint_size_check[sizeof(uCnsIK_uCnsJoint) == 0x70 ? 1 : -1];

#endif
