#ifndef MH3U_GAME_UACTORMODEL_H
#define MH3U_GAME_UACTORMODEL_H

#include "game/uModel.h"

/* uActorModel: 0x1088 bytes, parent uModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uActorModel {
    uModel base; /* 0x000 */
    u8 unk_C60[0x404];
    u32 mMontageNo; /* 0x1064 */
    MtVector3 mOffsetPos; /* 0x1068 */
    MtVector3 mOffsetAngle; /* 0x1078 */
} uActorModel;
typedef char uActorModel_size_check[sizeof(uActorModel) == 0x1088 ? 1 : -1];

#endif
