#ifndef MH3U_GAME_RLTSOUNDSOURCEADPCM_H
#define MH3U_GAME_RLTSOUNDSOURCEADPCM_H

#include "game/rLtSoundSource.h"

/* rLtSoundSourceADPCM: 0x130 bytes, parent rLtSoundSource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtSoundSourceADPCM {
    rLtSoundSource base; /* 0x000 */
    u8 unk_0B8[0x78];
} rLtSoundSourceADPCM;
typedef char rLtSoundSourceADPCM_size_check[sizeof(rLtSoundSourceADPCM) == 0x130 ? 1 : -1];

#endif
