#ifndef MH3U_GAME_URADIALBLURFILTER_H
#define MH3U_GAME_URADIALBLURFILTER_H

#include "game/uFilter.h"

/* uRadialBlurFilter: 0xC0 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uRadialBlurFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x10];
    MtVector3 mBlendColor; /* 0x048 */
    MtVector3 mCenterPos; /* 0x058 */
    u8 unk_068[0x1C];
    f32 mBlendRate; /* 0x084 */
    u32 mSampleCount; /* 0x088 */
    u8 mMode3D; /* 0x08C */
    u8 mUvClamp; /* 0x08D */
    u8 unk_08E[0x2];
    f32 mStartZ; /* 0x090 */
    f32 mEndZ; /* 0x094 */
    MtVector3 mCullingDir; /* 0x098 */
    f32 mCullingAngleStart; /* 0x0A8 */
    f32 mCullingAngleEnd; /* 0x0AC */
    f32 mCullingRate; /* 0x0B0 */
    u8 mCullingEnable; /* 0x0B4 */
    u8 mCullingBothDir; /* 0x0B5 */
    u8 mCullingOverlap; /* 0x0B6 */
    u8 mScreenAttenuateFlag; /* 0x0B7 */
    f32 mScreenAttenuateDist; /* 0x0B8 */
    f32 mScreenAttenuateRate; /* 0x0BC */
} uRadialBlurFilter;
typedef char uRadialBlurFilter_size_check[sizeof(uRadialBlurFilter) == 0xC0 ? 1 : -1];

#endif
