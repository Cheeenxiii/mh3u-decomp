#ifndef MH3U_GAME_UGRASSWINDPOINT_H
#define MH3U_GAME_UGRASSWINDPOINT_H

#include "game/uGrassWind.h"

/* uGrassWindPoint: 0x8D8 bytes, parent uGrassWind. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGrassWindPoint {
    uGrassWind base; /* 0x000 */
    u8 unk_7E8[0x30];
    MtVector3 mPoint; /* 0x818 */
    f32 mAttenuation; /* 0x828 */
    void * mpParent; /* 0x82C */
    s32 mParentNo; /* 0x830 */
    u8 unk_834[0xA4];
} uGrassWindPoint;
typedef char uGrassWindPoint_size_check[sizeof(uGrassWindPoint) == 0x8D8 ? 1 : -1];

#endif
