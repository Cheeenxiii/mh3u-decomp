#ifndef MH3U_GAME_RLTSOUNDREQUEST_H
#define MH3U_GAME_RLTSOUNDREQUEST_H

#include "game/cResource.h"

/* rLtSoundRequest: 0x88 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtSoundRequest {
    cResource base; /* 0x000 */
    u8 unk_060[0x28];
} rLtSoundRequest;
typedef char rLtSoundRequest_size_check[sizeof(rLtSoundRequest) == 0x88 ? 1 : -1];

#endif
