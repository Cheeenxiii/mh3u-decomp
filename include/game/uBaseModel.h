#ifndef MH3U_GAME_UBASEMODEL_H
#define MH3U_GAME_UBASEMODEL_H

#include "game/uCoord.h"

/* uBaseModel: 0x1E8 bytes, parent uCoord. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uBaseModel {
    uCoord base; /* 0x000 */
    u8 unk_0F0[0xC];
    u32 mLightGroup; /* 0x0FC */
    u32 mLightAttr; /* 0x100 */
    u8 unk_104[0x50];
    f32 mTransparency; /* 0x154 */
    f32 mBoundaryScale; /* 0x158 */
    s32 mBoundaryCenter; /* 0x15C */
    u8 unk_160[0x1C];
    f32 LightReciver; /* 0x17C */
    u8 unk_180[0x68];
} uBaseModel;
typedef char uBaseModel_size_check[sizeof(uBaseModel) == 0x1E8 ? 1 : -1];

#endif
