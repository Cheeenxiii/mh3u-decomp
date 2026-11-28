#ifndef MH3U_GAME_RLTSOUNDSTREAMREQUEST_H
#define MH3U_GAME_RLTSOUNDSTREAMREQUEST_H

#include "game/cResource.h"

/* rLtSoundStreamRequest: 0x98 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtSoundStreamRequest {
    cResource base; /* 0x000 */
    u8 unk_060[0x38];
} rLtSoundStreamRequest;
typedef char rLtSoundStreamRequest_size_check[sizeof(rLtSoundStreamRequest) == 0x98 ? 1 : -1];

#endif
