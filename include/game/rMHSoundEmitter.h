#ifndef MH3U_GAME_RMHSOUNDEMITTER_H
#define MH3U_GAME_RMHSOUNDEMITTER_H

#include "game/cResource.h"

/* rMHSoundEmitter: 0x68 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rMHSoundEmitter {
    cResource base; /* 0x000 */
    u8 unk_060[0x8];
} rMHSoundEmitter;
typedef char rMHSoundEmitter_size_check[sizeof(rMHSoundEmitter) == 0x68 ? 1 : -1];

#endif
