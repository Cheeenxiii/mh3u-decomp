#ifndef MH3U_GAME_RLTSOUNDBANK_H
#define MH3U_GAME_RLTSOUNDBANK_H

#include "game/cResource.h"

/* rLtSoundBank: 0x78 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtSoundBank {
    cResource base; /* 0x000 */
    u8 unk_060[0x18];
} rLtSoundBank;
typedef char rLtSoundBank_size_check[sizeof(rLtSoundBank) == 0x78 ? 1 : -1];

#endif
