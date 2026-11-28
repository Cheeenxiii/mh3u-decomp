#ifndef MH3U_GAME_USTAGEKOWARE_KOWAREPARAM_H
#define MH3U_GAME_USTAGEKOWARE_KOWAREPARAM_H

#include "mt/MtObject.h"

/* uStageKoware::KowareParam: 0x80 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStageKoware_KowareParam {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    MtVector3 mInitPos; /* 0x008 */
    MtVector3 mInitRot; /* 0x018 */
    MtVector3 mInitVel; /* 0x028 */
    MtVector3 mVel; /* 0x038 */
    MtVector3 mRes; /* 0x048 */
    MtVector3 mRotVel; /* 0x058 */
    MtVector3 mRotRes; /* 0x068 */
    f32 mJimen; /* 0x078 */
    u8 mInitVec; /* 0x07C */
    u8 mWait; /* 0x07D */
    u8 unk_07E[0x2];
} uStageKoware_KowareParam;
typedef char uStageKoware_KowareParam_size_check[sizeof(uStageKoware_KowareParam) == 0x80 ? 1 : -1];

#endif
