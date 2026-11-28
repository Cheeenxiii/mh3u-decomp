#ifndef MH3U_GAME_UMODEL_H
#define MH3U_GAME_UMODEL_H

#include "game/uBaseModel.h"

/* uModel: 0xC60 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uModel {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x30];
    u32 mModelStatus; /* 0x218 */
    u8 unk_21C[0x4];
    u32 mMotionCalcFlag; /* 0x220 */
    u8 unk_224[0x994];
    MtVector3 mNullTransScale; /* 0xBB8 */
    MtVector3 mDeltaPos; /* 0xBC8 */
    MtQuaternion mDeltaQuat; /* 0xBD8 */
    u8 unk_BE8[0x48];
    u8 mShowJointNo; /* 0xC30 */
    u8 unk_C31[0x1F];
    f32 mMorphWeight; /* 0xC50 */
    u8 unk_C54[0xC];
} uModel;
typedef char uModel_size_check[sizeof(uModel) == 0xC60 ? 1 : -1];

#endif
