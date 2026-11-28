#ifndef MH3U_GAME_RCNSIK_H
#define MH3U_GAME_RCNSIK_H

#include "game/rConstraint.h"

/* rCnsIK: 0x320 bytes, parent rConstraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCnsIK {
    rConstraint base; /* 0x000 */
    u8 unk_068[0x1C0];
    s32 mJointNum; /* 0x228 */
    s32 mDir; /* 0x22C */
    s32 mUp; /* 0x230 */
    s32 mFitDir; /* 0x234 */
    s32 mFitUp; /* 0x238 */
    u8 mEffectorLimitEnable; /* 0x23C */
    u8 unk_23D[0x3];
    f32 mEffPitchMin; /* 0x240 */
    f32 mEffPitchMax; /* 0x244 */
    f32 mEffRotMin; /* 0x248 */
    f32 mEffRotMax; /* 0x24C */
    f32 mEffDistMin; /* 0x250 */
    f32 mEffDistMax; /* 0x254 */
    u8 mJointLimitEnable; /* 0x258 */
    u8 mCollisionEnable; /* 0x259 */
    u8 unk_25A[0x2];
    f32 mHeelOffset; /* 0x25C */
    f32 mHeelHeight; /* 0x260 */
    u8 mFit; /* 0x264 */
    u8 unk_265[0x3];
    f32 mCheckGroundLengthUpper; /* 0x268 */
    f32 mCheckGroundLengthLower; /* 0x26C */
    f32 mGroundLevel; /* 0x270 */
    s32 mCollisionMode; /* 0x274 */
    u8 mGroundDistAdapt; /* 0x278 */
    u8 unk_279[0x3];
    s32 mEffLimitMode; /* 0x27C */
    s32 mJointLimitMode; /* 0x280 */
    s32 mEffectorBehavior; /* 0x284 */
    u8 unk_288[0x8];
    s32 mLimitCoord; /* 0x290 */
    u8 unk_294[0x4];
    MtVector3 mLimitCoordOffset; /* 0x298 */
    u8 mEffectorTargetModel; /* 0x2A8 */
    u8 unk_2A9[0x3];
    u32 mEffectorTargetJointNo; /* 0x2AC */
    u8 mEffectorTargetModelEnable; /* 0x2B0 */
    u8 mUpVectorTargetModel; /* 0x2B1 */
    u8 unk_2B2[0x2];
    u32 mUpVectorTargetJointNo; /* 0x2B4 */
    u8 mUpVectorTargetModelEnable; /* 0x2B8 */
    u8 unk_2B9[0x3];
    u32 mEffectorControl; /* 0x2BC */
    MtMatrix44 mOffsetMat; /* 0x2C0 */
    u8 unk_300[0x18];
    s32 mCenterRefJntNo; /* 0x318 */
    u8 mUseScale; /* 0x31C */
    u8 unk_31D[0x3];
} rCnsIK;
typedef char rCnsIK_size_check[sizeof(rCnsIK) == 0x320 ? 1 : -1];

#endif
