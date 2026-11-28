#ifndef MH3U_GAME_RTEXLAYOUT_H
#define MH3U_GAME_RTEXLAYOUT_H

#include "game/cResource.h"

/* rTexLayout: 0x98 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rTexLayout {
    cResource base; /* 0x000 */
    u8 unk_060[0x28];
    MtVector4 Position; /* 0x088 */
} rTexLayout;
typedef char rTexLayout_size_check[sizeof(rTexLayout) == 0x98 ? 1 : -1];

#endif
