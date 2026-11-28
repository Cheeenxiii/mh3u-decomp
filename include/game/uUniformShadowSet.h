#ifndef MH3U_GAME_UUNIFORMSHADOWSET_H
#define MH3U_GAME_UUNIFORMSHADOWSET_H

#include "game/cUnit.h"

/* uUniformShadowSet: 0x80 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uUniformShadowSet {
    cUnit base; /* 0x000 */
    u32 mShadowGroup; /* 0x030 */
    u8 unk_034[0xC];
    MtVector4 mShadowViewSize; /* 0x040 */
    u8 unk_050[0x4];
    f32 mAlphaThreshold; /* 0x054 */
    u8 unk_058[0x8];
    void * mpTargetLight; /* 0x060 */
    u8 unk_064[0x4];
    u8 mTargetLightEnable; /* 0x068 */
    u8 mStandBy; /* 0x069 */
    u8 unk_06A[0x6];
    MtVector3 mLightDir; /* 0x070 */
} uUniformShadowSet;
typedef char uUniformShadowSet_size_check[sizeof(uUniformShadowSet) == 0x80 ? 1 : -1];

#endif
