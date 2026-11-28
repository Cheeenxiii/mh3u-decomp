#ifndef MH3U_GAME_UTVNOISEFILTER_H
#define MH3U_GAME_UTVNOISEFILTER_H

#include "game/uFilter.h"

/* uTVNoiseFilter: 0x80 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uTVNoiseFilter {
    uFilter base; /* 0x000 */
    MtVector3 mNoisyUVOffset; /* 0x038 */
    u8 mRandomUVOffset; /* 0x048 */
    u8 unk_049[0x3];
    f32 mNoisePower; /* 0x04C */
    f32 mNoisePowerCroma; /* 0x050 */
    f32 mScaleY; /* 0x054 */
    f32 mScaleCrCb; /* 0x058 */
    u32 mScanlineSize; /* 0x05C */
    f32 mScanlineAlpha; /* 0x060 */
    u8 unk_064[0x8];
    u8 mEnableBlankScan; /* 0x06C */
    u8 unk_06D[0x7];
    f32 mBlankSpeed; /* 0x074 */
    u8 mBlankAlpha; /* 0x078 */
    u8 unk_079[0x3];
    f32 mBlankSize; /* 0x07C */
} uTVNoiseFilter;
typedef char uTVNoiseFilter_size_check[sizeof(uTVNoiseFilter) == 0x80 ? 1 : -1];

#endif
