#ifndef MH3U_GAME_UOCEAN_H
#define MH3U_GAME_UOCEAN_H

#include "game/cUnit.h"

/* uOcean: 0x108 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uOcean {
    cUnit base; /* 0x000 */
    MtVector3 mPosition; /* 0x030 */
    MtVector3 mScale; /* 0x040 */
    f32 BaseMapRepeatFactor; /* 0x050 */
    f32 NormalMapRepeatFactor; /* 0x054 */
    f32 mPeakFactor; /* 0x058 */
    f32 mFrequencyFactor; /* 0x05C */
    f32 mWeight; /* 0x060 */
    u8 unk_064[0x2C];
    u8 mUseModelTexcoord; /* 0x090 */
    u8 mShedulerMode; /* 0x091 */
    u8 mFogEnable; /* 0x092 */
    u8 unk_093[0x25];
    MtVector4 mDeepColor; /* 0x0B8 */
    MtVector4 mSurfaceColor; /* 0x0C8 */
    MtVector4 mBaseDiffuse; /* 0x0D8 */
    MtVector4 mBaseAmbient; /* 0x0E8 */
    u8 unk_0F8[0x4];
    u32 mLightGroup; /* 0x0FC */
    u32 mWindGroup; /* 0x100 */
    u8 unk_104[0x4];
} uOcean;
typedef char uOcean_size_check[sizeof(uOcean) == 0x108 ? 1 : -1];

#endif
