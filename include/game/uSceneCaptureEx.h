#ifndef MH3U_GAME_USCENECAPTUREEX_H
#define MH3U_GAME_USCENECAPTUREEX_H

#include "game/uSceneCapture.h"

/* uSceneCaptureEx: 0xE0 bytes, parent uSceneCapture. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSceneCaptureEx {
    uSceneCapture base; /* 0x000 */
    u8 unk_0C0[0x14];
    u32 mCaptureIndex; /* 0x0D4 */
    u32 CreateTextureNum; /* 0x0D8 */
    u8 unk_0DC[0x4];
} uSceneCaptureEx;
typedef char uSceneCaptureEx_size_check[sizeof(uSceneCaptureEx) == 0xE0 ? 1 : -1];

#endif
