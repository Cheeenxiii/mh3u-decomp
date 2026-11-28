#ifndef MH3U_GAME_RLTSOUNDREVERB_H
#define MH3U_GAME_RLTSOUNDREVERB_H

#include "game/cResource.h"

/* rLtSoundReverb: 0x88 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtSoundReverb {
    cResource base; /* 0x000 */
    u8 unk_060[0x28];
} rLtSoundReverb;
typedef char rLtSoundReverb_size_check[sizeof(rLtSoundReverb) == 0x88 ? 1 : -1];

#endif
