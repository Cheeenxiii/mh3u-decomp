#ifndef MH3U_GAME_UIDPANELBUTTONCAMERA_H
#define MH3U_GAME_UIDPANELBUTTONCAMERA_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonCamera: 0x360 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonCamera {
    uIDPanelButton base; /* 0x000 */
    u8 unk_328[0x38];
} uIDPanelButtonCamera;
typedef char uIDPanelButtonCamera_size_check[sizeof(uIDPanelButtonCamera) == 0x360 ? 1 : -1];

#endif
