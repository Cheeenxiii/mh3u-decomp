#ifndef MH3U_GAME_UCAMERA_H
#define MH3U_GAME_UCAMERA_H

#include "game/cUnit.h"

/* uCamera: 0xD0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCamera {
    cUnit base; /* 0x000 */
    f32 mFarPlane; /* 0x030 */
    f32 mNearPlane; /* 0x034 */
    f32 mAspect; /* 0x038 */
    f32 mFov; /* 0x03C */
    MtVector3 mCameraPos; /* 0x040 */
    MtVector3 mCameraUp; /* 0x050 */
    MtVector3 mTargetPos; /* 0x060 */
    u8 unk_070[0x60];
} uCamera;
typedef char uCamera_size_check[sizeof(uCamera) == 0xD0 ? 1 : -1];

#endif
