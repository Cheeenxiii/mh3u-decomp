#ifndef MH3U_GAME_USTAGEANIMATION_FRAMEMOVE_H
#define MH3U_GAME_USTAGEANIMATION_FRAMEMOVE_H

#include "mt/MtObject.h"

/* uStageAnimation::FrameMove: 0x28 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStageAnimation_FrameMove {
    MtObject base; /* 0x000 */
    f32 mFrame; /* 0x004 */
    MtVector3 mPos; /* 0x008 */
    MtVector3 mRot; /* 0x018 */
} uStageAnimation_FrameMove;
typedef char uStageAnimation_FrameMove_size_check[sizeof(uStageAnimation_FrameMove) == 0x28 ? 1 : -1];

#endif
