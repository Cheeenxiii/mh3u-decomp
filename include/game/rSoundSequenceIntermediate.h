#ifndef MH3U_GAME_RSOUNDSEQUENCEINTERMEDIATE_H
#define MH3U_GAME_RSOUNDSEQUENCEINTERMEDIATE_H

#include "game/rSoundSequence.h"

/* rSoundSequenceIntermediate: 0x70 bytes, parent rSoundSequence. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rSoundSequenceIntermediate {
    rSoundSequence base; /* 0x000 */
} rSoundSequenceIntermediate;
typedef char rSoundSequenceIntermediate_size_check[sizeof(rSoundSequenceIntermediate) == 0x70 ? 1 : -1];

#endif
