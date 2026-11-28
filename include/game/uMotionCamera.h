#ifndef MH3U_GAME_UMOTIONCAMERA_H
#define MH3U_GAME_UMOTIONCAMERA_H

#include "game/uCamera.h"

/* uMotionCamera: 0x148 bytes, parent uCamera. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMotionCamera {
    uCamera base; /* 0x000 */
    MtVector3 mOffsetPos; /* 0x0D0 */
    MtVector3 mTrackPos; /* 0x0E0 */
    MtVector3 mTrackTarget; /* 0x0F0 */
    f32 mZoom; /* 0x100 */
    f32 mRoll; /* 0x104 */
    u32 mCut; /* 0x108 */
    f32 mFrame; /* 0x10C */
    f32 mSpeed; /* 0x110 */
    u32 mFovType; /* 0x114 */
    u8 mTrackLink; /* 0x118 */
    u8 mRepeat; /* 0x119 */
    u8 mCutRepeat; /* 0x11A */
    u8 mShowPath; /* 0x11B */
    u8 unk_11C[0x20];
    void * mpParent; /* 0x13C */
    s32 mParentNo; /* 0x140 */
    u8 unk_144[0x4];
} uMotionCamera;
typedef char uMotionCamera_size_check[sizeof(uMotionCamera) == 0x148 ? 1 : -1];

#endif
