#ifndef MH3U_GAME_UGRASSWIND_CSWINGPARAMETERS_H
#define MH3U_GAME_UGRASSWIND_CSWINGPARAMETERS_H

#include "mt/MtObject.h"

/* uGrassWind::cSwingParameters: 0xA0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGrassWind_cSwingParameters {
    MtObject base; /* 0x000 */
    u8 unk_004[0x44];
    u8 mUseLogistic; /* 0x048 */
    u8 mUseInterpolateSpeed; /* 0x049 */
    u8 unk_04A[0x2];
    f32 mInterpolateSpeed; /* 0x04C */
    u8 unk_050[0x10];
    f32 mUpdateInterval; /* 0x060 */
    f32 mModelAmp; /* 0x064 */
    f32 mModelPhaseCoeff; /* 0x068 */
    u8 unk_06C[0x10];
    f32 mCurrentPhaseSpeed; /* 0x07C */
    f32 mCurrentPhaseSpeed2; /* 0x080 */
    f32 mBasePhaseSpeed; /* 0x084 */
    f32 mBasePhaseSpeed2; /* 0x088 */
    f32 mPhaseSpeed; /* 0x08C */
    f32 mPhaseSpeed2; /* 0x090 */
    f32 mNoiseRate; /* 0x094 */
    f32 mNoiseRate2; /* 0x098 */
    f32 mBias; /* 0x09C */
} uGrassWind_cSwingParameters;
typedef char uGrassWind_cSwingParameters_size_check[sizeof(uGrassWind_cSwingParameters) == 0xA0 ? 1 : -1];

#endif
