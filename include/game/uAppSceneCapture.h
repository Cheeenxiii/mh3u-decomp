#ifndef MH3U_GAME_UAPPSCENECAPTURE_H
#define MH3U_GAME_UAPPSCENECAPTURE_H

#include "game/uSceneCapture.h"

/* uAppSceneCapture: 0xC8 bytes, parent uSceneCapture. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppSceneCapture {
    uSceneCapture base; /* 0x000 */
    u8 unk_0C0[0x8];
} uAppSceneCapture;
typedef char uAppSceneCapture_size_check[sizeof(uAppSceneCapture) == 0xC8 ? 1 : -1];

#endif
