#ifndef MH3U_GAME_SGAMECAMERA_H
#define MH3U_GAME_SGAMECAMERA_H

#include "game/sAppSystemBase.h"

/* sGameCamera: 0x28 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sGameCamera {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x14];
} sGameCamera;
typedef char sGameCamera_size_check[sizeof(sGameCamera) == 0x28 ? 1 : -1];

#endif
