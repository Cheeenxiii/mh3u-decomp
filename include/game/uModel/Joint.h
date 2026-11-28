#ifndef MH3U_GAME_UMODEL_JOINT_H
#define MH3U_GAME_UMODEL_JOINT_H

#include "mt/MtObject.h"

/* uModel::Joint: 0xA8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uModel_Joint {
    MtObject base; /* 0x000 */
    u8 unk_004[0x44];
    MtVector3 mOffset; /* 0x048 */
    MtQuaternion mQuat; /* 0x058 */
    MtVector3 mScale; /* 0x068 */
    MtVector3 mTrans; /* 0x078 */
    void * mpConstraint; /* 0x088 */
    f32 mLength; /* 0x08C */
    u32 mDepth; /* 0x090 */
    u8 unk_094[0x14];
} uModel_Joint;
typedef char uModel_Joint_size_check[sizeof(uModel_Joint) == 0xA8 ? 1 : -1];

#endif
