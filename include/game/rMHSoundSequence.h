#ifndef MH3U_GAME_RMHSOUNDSEQUENCE_H
#define MH3U_GAME_RMHSOUNDSEQUENCE_H

#include "game/cResource.h"

/* rMHSoundSequence: 0x70 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rMHSoundSequence {
    cResource base; /* 0x000 */
    u8 unk_060[0x10];
} rMHSoundSequence;
typedef char rMHSoundSequence_size_check[sizeof(rMHSoundSequence) == 0x70 ? 1 : -1];

#endif
