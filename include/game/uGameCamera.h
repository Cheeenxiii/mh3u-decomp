#ifndef MH3U_GAME_UGAMECAMERA_H
#define MH3U_GAME_UGAMECAMERA_H

#include "game/uAppCameraBase.h"

/* uGameCamera: 0x8F0 bytes, parent uAppCameraBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGameCamera {
    uAppCameraBase base; /* 0x000 */
    u8 unk_1D8[0x718];
} uGameCamera;
typedef char uGameCamera_size_check[sizeof(uGameCamera) == 0x8F0 ? 1 : -1];

#endif
