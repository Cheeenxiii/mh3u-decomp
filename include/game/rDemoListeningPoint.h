#ifndef MH3U_GAME_RDEMOLISTENINGPOINT_H
#define MH3U_GAME_RDEMOLISTENINGPOINT_H

#include "game/cResource.h"

/* rDemoListeningPoint: 0x78 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rDemoListeningPoint {
    cResource base; /* 0x000 */
    u8 unk_060[0x18];
} rDemoListeningPoint;
typedef char rDemoListeningPoint_size_check[sizeof(rDemoListeningPoint) == 0x78 ? 1 : -1];

#endif
