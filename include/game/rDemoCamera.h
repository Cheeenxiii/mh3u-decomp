#ifndef MH3U_GAME_RDEMOCAMERA_H
#define MH3U_GAME_RDEMOCAMERA_H

#include "game/cResource.h"

/* rDemoCamera: 0x78 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rDemoCamera {
    cResource base; /* 0x000 */
    u8 unk_060[0x18];
} rDemoCamera;
typedef char rDemoCamera_size_check[sizeof(rDemoCamera) == 0x78 ? 1 : -1];

#endif
