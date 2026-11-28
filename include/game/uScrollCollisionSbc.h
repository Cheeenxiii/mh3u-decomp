#ifndef MH3U_GAME_USCROLLCOLLISIONSBC_H
#define MH3U_GAME_USCROLLCOLLISIONSBC_H

#include "game/uScrollCollision.h"

/* uScrollCollisionSbc: 0xE0 bytes, parent uScrollCollision. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uScrollCollisionSbc {
    uScrollCollision base; /* 0x000 */
    u8 unk_030[0x8];
    u32 SbcHandle; /* 0x038 */
    u8 unk_03C[0x4];
    MtVector3 Offset; /* 0x040 */
    MtVector3 Pos; /* 0x050 */
    MtQuaternion Qt; /* 0x060 */
    MtMatrix44 WMat; /* 0x070 */
    u8 unk_0B0[0x2];
    u8 Move; /* 0x0B2 */
    u8 unk_0B3[0x4];
    u8 ConnectModelJoint_IO_; /* 0x0B7 */
    u8 ConnectModelJointIndex_IO_; /* 0x0B8 */
    u8 unk_0B9[0x3];
    u32 JointIndex; /* 0x0BC */
    u32 UseJointNo; /* 0x0C0 */
    u32 OffsetMode; /* 0x0C4 */
    u8 unk_0C8[0x2];
    u8 EraseWorldMatrixScale; /* 0x0CA */
    u8 unk_0CB[0x1];
    u32 LimitMode; /* 0x0CC */
    u32 TargetPartsIndex; /* 0x0D0 */
    u32 TargetPartsID; /* 0x0D4 */
    u8 mFlgNextForceUpdate; /* 0x0D8 */
    u8 mFlgNextForceResetset; /* 0x0D9 */
    u8 unk_0DA[0x6];
} uScrollCollisionSbc;
typedef char uScrollCollisionSbc_size_check[sizeof(uScrollCollisionSbc) == 0xE0 ? 1 : -1];

#endif
