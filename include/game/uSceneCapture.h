#ifndef MH3U_GAME_USCENECAPTURE_H
#define MH3U_GAME_USCENECAPTURE_H

#include "game/cUnit.h"

/* uSceneCapture: 0xC0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSceneCapture {
    cUnit base; /* 0x000 */
    u32 mSize; /* 0x030 */
    u32 mFormat; /* 0x034 */
    u32 mCapturePass; /* 0x038 */
    u32 mCapturePriority; /* 0x03C */
    MtVector3 mPos; /* 0x040 */
    MtVector4 mColor; /* 0x050 */
    u8 unk_060[0x18];
    f32 mAngle; /* 0x078 */
    u32 mColorRange; /* 0x07C */
    u32 mSamplerState; /* 0x080 */
    u32 mDrawPass; /* 0x084 */
    u32 mDrawPriority; /* 0x088 */
    u32 mShaderType; /* 0x08C */
    u8 mDrawStereo; /* 0x090 */
    u8 unk_091[0x2F];
} uSceneCapture;
typedef char uSceneCapture_size_check[sizeof(uSceneCapture) == 0xC0 ? 1 : -1];

#endif
