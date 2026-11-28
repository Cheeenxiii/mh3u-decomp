#ifndef MH3U_GAME_REFFECTSEQUENCE_H
#define MH3U_GAME_REFFECTSEQUENCE_H

#include "game/cResource.h"

/* rEffectSequence: 0x68 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEffectSequence {
    cResource base; /* 0x000 */
    u8 unk_060[0x8];
} rEffectSequence;
typedef char rEffectSequence_size_check[sizeof(rEffectSequence) == 0x68 ? 1 : -1];

#endif
