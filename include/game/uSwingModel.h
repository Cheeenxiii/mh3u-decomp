#ifndef MH3U_GAME_USWINGMODEL_H
#define MH3U_GAME_USWINGMODEL_H

#include "game/uBaseModel.h"

/* uSwingModel: 0x200 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSwingModel {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x4];
    u32 mWindMask; /* 0x1EC */
    f32 mShadowZOffset; /* 0x1F0 */
    u8 unk_1F4[0xC];
} uSwingModel;
typedef char uSwingModel_size_check[sizeof(uSwingModel) == 0x200 ? 1 : -1];

#endif
