#ifndef MH3U_GAME_RSOUNDSEQUENCE_H
#define MH3U_GAME_RSOUNDSEQUENCE_H

#include "game/cResource.h"

/* rSoundSequence: 0x70 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rSoundSequence {
    cResource base; /* 0x000 */
    u8 unk_060[0x10];
} rSoundSequence;
typedef char rSoundSequence_size_check[sizeof(rSoundSequence) == 0x70 ? 1 : -1];

#endif
