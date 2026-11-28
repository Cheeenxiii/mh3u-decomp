#ifndef MH3U_GAME_UGRASSWINDLINE_H
#define MH3U_GAME_UGRASSWINDLINE_H

#include "game/uGrassWind.h"

/* uGrassWindLine: 0x860 bytes, parent uGrassWind. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGrassWindLine {
    uGrassWind base; /* 0x000 */
    u8 unk_7E8[0x40];
    MtVector3 mHeadPoint; /* 0x828 */
    MtVector3 mTailPoint; /* 0x838 */
    f32 mHeadAttenuation; /* 0x848 */
    f32 mTailAttenuation; /* 0x84C */
    void * mpParent; /* 0x850 */
    s32 mHeadParentNo; /* 0x854 */
    s32 mTailParentNo; /* 0x858 */
    u8 unk_85C[0x4];
} uGrassWindLine;
typedef char uGrassWindLine_size_check[sizeof(uGrassWindLine) == 0x860 ? 1 : -1];

#endif
