#ifndef MH3U_GAME_UAPPCAMERABASE_H
#define MH3U_GAME_UAPPCAMERABASE_H

#include "game/uCamera.h"

/* uAppCameraBase: 0x1D8 bytes, parent uCamera. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppCameraBase {
    uCamera base; /* 0x000 */
    u8 unk_0D0[0x108];
} uAppCameraBase;
typedef char uAppCameraBase_size_check[sizeof(uAppCameraBase) == 0x1D8 ? 1 : -1];

#endif
