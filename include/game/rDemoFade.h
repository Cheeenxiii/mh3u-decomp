#ifndef MH3U_GAME_RDEMOFADE_H
#define MH3U_GAME_RDEMOFADE_H

#include "game/cResource.h"

/* rDemoFade: 0x78 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rDemoFade {
    cResource base; /* 0x000 */
    u8 unk_060[0x18];
} rDemoFade;
typedef char rDemoFade_size_check[sizeof(rDemoFade) == 0x78 ? 1 : -1];

#endif
