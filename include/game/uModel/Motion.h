#ifndef MH3U_GAME_UMODEL_MOTION_H
#define MH3U_GAME_UMODEL_MOTION_H

#include "mt/MtObject.h"

/* uModel::Motion: 0x130 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uModel_Motion {
    MtObject base; /* 0x000 */
    u8 unk_004[0x2];
    u16 mState; /* 0x006 */
    u8 unk_008[0x4];
    u32 mAttr; /* 0x00C */
    u8 unk_010[0x30];
    f32 mInterFrame; /* 0x040 */
    f32 mInterCount; /* 0x044 */
    f32 mBlend; /* 0x048 */
    u8 unk_04C[0x8];
    f32 mFrameMax; /* 0x054 */
    f32 mLoopFrame; /* 0x058 */
    f32 mSpeed; /* 0x05C */
    u8 unk_060[0x18];
    MtQuaternion mPrevQuat; /* 0x078 */
    MtQuaternion mBaseQuat; /* 0x088 */
    u8 unk_098[0x10];
    MtVector3 mPrevTrans; /* 0x0A8 */
    MtVector3 mBaseTrans; /* 0x0B8 */
    u8 unk_0C8[0x40];
    u32 mSequence; /* 0x108 */
    u8 unk_10C[0xC];
    u32 mPrevSequence; /* 0x118 */
    u8 unk_11C[0x14];
} uModel_Motion;
typedef char uModel_Motion_size_check[sizeof(uModel_Motion) == 0x130 ? 1 : -1];

#endif
