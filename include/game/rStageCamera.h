#ifndef MH3U_GAME_RSTAGECAMERA_H
#define MH3U_GAME_RSTAGECAMERA_H

#include "game/cResource.h"

/* rStageCamera: 0x78 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rStageCamera {
    cResource base; /* 0x000 */
    u8 unk_060[0x18];
} rStageCamera;
typedef char rStageCamera_size_check[sizeof(rStageCamera) == 0x78 ? 1 : -1];

#endif
