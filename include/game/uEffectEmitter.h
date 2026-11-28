#ifndef MH3U_GAME_UEFFECTEMITTER_H
#define MH3U_GAME_UEFFECTEMITTER_H

#include "game/cUnit.h"

/* uEffectEmitter: 0xE0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffectEmitter {
    cUnit base; /* 0x000 */
    u8 mEmitFlag; /* 0x030 */
    u8 mEventMode; /* 0x031 */
    u8 mSyncUpdateMode; /* 0x032 */
    u8 mTimerControlMode; /* 0x033 */
    u8 mUGInvalidMode; /* 0x034 */
    u8 mEffectTrans; /* 0x035 */
    u8 mChainResetFlag; /* 0x036 */
    u8 mShowMatrix; /* 0x037 */
    u32 mControlFlag; /* 0x038 */
    u8 unk_03C[0x10];
    void * mpParent; /* 0x04C */
    void * mpCamera; /* 0x050 */
    u8 unk_054[0x8];
    f32 mShowSize; /* 0x05C */
    s32 mParentNo; /* 0x060 */
    u8 unk_064[0x10];
    f32 mPlaySpeed; /* 0x074 */
    u32 mTimer; /* 0x078 */
    f32 mParticleScale; /* 0x07C */
    MtVector3 mParticle3DScale; /* 0x080 */
    MtVector3 mGeneratorScale; /* 0x090 */
    MtVector3 mPos; /* 0x0A0 */
    MtVector3 mOfs; /* 0x0B0 */
    MtQuaternion mQuat; /* 0x0C0 */
    MtVector3 mDir; /* 0x0D0 */
} uEffectEmitter;
typedef char uEffectEmitter_size_check[sizeof(uEffectEmitter) == 0xE0 ? 1 : -1];

#endif
