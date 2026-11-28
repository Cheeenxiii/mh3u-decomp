#ifndef MH3U_GAME_UGRASS2_H
#define MH3U_GAME_UGRASS2_H

#include "game/cUnit.h"

/* uGrass2: 0x8980 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGrass2 {
    cUnit base; /* 0x000 */
    u32 mOneFrameTrial; /* 0x030 */
    f32 mCacheBeginDistance; /* 0x034 */
    u8 mDebug; /* 0x038 */
    u8 mPopping; /* 0x039 */
    u8 unk_03A[0x1];
    u8 mForcedFade; /* 0x03B */
    u8 mSH; /* 0x03C */
    u8 unk_03D[0x3];
    f32 mFadeBeginDistance; /* 0x040 */
    f32 mFadeEndDistance; /* 0x044 */
    u32 mMaxLightNum; /* 0x048 */
    u32 mLightGroup; /* 0x04C */
    u32 mWindGroup; /* 0x050 */
    u32 mWindType; /* 0x054 */
    u32 mTextureQuality; /* 0x058 */
    f32 mVisiblePercent; /* 0x05C */
    f32 mNearClipDistance; /* 0x060 */
    u8 unk_064[0x4];
    f32 AmbientOcclusionScale; /* 0x068 */
    f32 AmbientOcclusionOffset; /* 0x06C */
    f32 LightMapScale; /* 0x070 */
    f32 LightMapOffset; /* 0x074 */
    u8 unk_078[0x10];
    MtVector4 mColorTweak; /* 0x088 */
    u8 unk_098[0x40];
    u32 mRenderMode; /* 0x0D8 */
    u32 mPCFType; /* 0x0DC */
    u8 unk_0E0[0x88A0];
} uGrass2;
typedef char uGrass2_size_check[sizeof(uGrass2) == 0x8980 ? 1 : -1];

#endif
