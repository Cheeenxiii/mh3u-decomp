#ifndef MH3U_GAME_USWINGJOINTMODEL_H
#define MH3U_GAME_USWINGJOINTMODEL_H

#include "game/uModel.h"

/* uSwingJointModel: 0xC78 bytes, parent uModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSwingJointModel {
    uModel base; /* 0x000 */
    u8 unk_C60[0x4];
    u32 mWindMask; /* 0xC64 */
    f32 mShadowZOffset; /* 0xC68 */
    u8 unk_C6C[0xC];
} uSwingJointModel;
typedef char uSwingJointModel_size_check[sizeof(uSwingJointModel) == 0xC78 ? 1 : -1];

#endif
