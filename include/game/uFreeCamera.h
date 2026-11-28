#ifndef MH3U_GAME_UFREECAMERA_H
#define MH3U_GAME_UFREECAMERA_H

#include "game/uCamera.h"

/* uFreeCamera: 0x100 bytes, parent uCamera. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uFreeCamera {
    uCamera base; /* 0x000 */
    void * mpParent; /* 0x0D0 */
    s32 mParentNo; /* 0x0D4 */
    void * mpTarget; /* 0x0D8 */
    s32 mTargetNo; /* 0x0DC */
    s32 mControlPad; /* 0x0E0 */
    u8 unk_0E4[0x4];
    MtVector3 mControlSpeed; /* 0x0E8 */
    u8 mPadControl; /* 0x0F8 */
    u8 unk_0F9[0x7];
} uFreeCamera;
typedef char uFreeCamera_size_check[sizeof(uFreeCamera) == 0x100 ? 1 : -1];

#endif
