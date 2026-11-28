#ifndef MH3U_GAME_UORTHOCAMERA_H
#define MH3U_GAME_UORTHOCAMERA_H

#include "game/uCamera.h"

/* uOrthoCamera: 0xD8 bytes, parent uCamera. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uOrthoCamera {
    uCamera base; /* 0x000 */
    f32 mViewHeight; /* 0x0D0 */
    f32 mScale; /* 0x0D4 */
} uOrthoCamera;
typedef char uOrthoCamera_size_check[sizeof(uOrthoCamera) == 0xD8 ? 1 : -1];

#endif
