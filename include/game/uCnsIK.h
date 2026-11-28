#ifndef MH3U_GAME_UCNSIK_H
#define MH3U_GAME_UCNSIK_H

#include "game/uConstraint.h"

/* uCnsIK: 0xCB0 bytes, parent uConstraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsIK {
    uConstraint base; /* 0x000 */
    u8 unk_068[0x58];
    s32 mJointNum; /* 0x0C0 */
    s32 mEffNo; /* 0x0C4 */
    u8 unk_0C8[0xA4];
    s32 Dir; /* 0x16C */
    s32 Up; /* 0x170 */
    s32 mFitUp; /* 0x174 */
    s32 mFitDir; /* 0x178 */
    u8 unk_17C[0x924];
    u8 mEffectorLimitEnable; /* 0xAA0 */
    u8 unk_AA1[0x3];
    f32 mEffPitchMin; /* 0xAA4 */
    f32 mEffPitchMax; /* 0xAA8 */
    f32 mEffDistMin; /* 0xAAC */
    f32 mEffDistMax; /* 0xAB0 */
    f32 mEffRotMin; /* 0xAB4 */
    f32 mEffRotMax; /* 0xAB8 */
    u8 mJointLimitEnable; /* 0xABC */
    u8 mCollisionEnable; /* 0xABD */
    u8 unk_ABE[0x2];
    f32 mHeelOffset; /* 0xAC0 */
    f32 mHeelHeight; /* 0xAC4 */
    u8 Fit_Heel; /* 0xAC8 */
    u8 Ground_Distance_Adapt; /* 0xAC9 */
    u8 unk_ACA[0x2];
    f32 Check_Upper; /* 0xACC */
    f32 Check_Lower; /* 0xAD0 */
    u8 unk_AD4[0x4];
    MtVector3 Ground_Normal; /* 0xAD8 */
    f32 mGroundDistance; /* 0xAE8 */
    f32 Ground_Level; /* 0xAEC */
    u8 unk_AF0[0x8];
    s32 Effector_Limit_Mode; /* 0xAF8 */
    s32 Joint_Limit_Mode; /* 0xAFC */
    s32 Collision_Mode; /* 0xB00 */
    s32 Effector_Behavior; /* 0xB04 */
    s32 Limit_Coordinate; /* 0xB08 */
    u8 unk_B0C[0x4];
    MtVector3 Limit_Coordinate_Offset; /* 0xB10 */
    u32 mEffectorControl; /* 0xB20 */
    u8 unk_B24[0x4];
    MtMatrix44 mOffsetMat; /* 0xB28 */
    MtVector3 mTransScale; /* 0xB68 */
    MtVector3 mCenterPosOffset; /* 0xB78 */
    s32 mCenterRefJntNo; /* 0xB88 */
    u8 unk_B8C[0x8];
    u32 CollisionType; /* 0xB94 */
    u32 CollisionCheckGroupBit; /* 0xB98 */
    u32 CollisionFilter; /* 0xB9C */
    u8 unk_BA0[0xD0];
    MtVector3 mEffectorPos; /* 0xC70 */
    MtVector3 mUpVectorPos; /* 0xC80 */
    u8 unk_C90[0x14];
    u8 Manipulate_EffectorPos; /* 0xCA4 */
    u8 Manipulate_EffectorRot; /* 0xCA5 */
    u8 Manipulate_Up_Vector; /* 0xCA6 */
    u8 mEffectorTargetModelEnable; /* 0xCA7 */
    u8 mUpVectorTargetModelEnable; /* 0xCA8 */
    u8 mUseScale; /* 0xCA9 */
    u8 unk_CAA[0x6];
} uCnsIK;
typedef char uCnsIK_size_check[sizeof(uCnsIK) == 0xCB0 ? 1 : -1];

#endif
