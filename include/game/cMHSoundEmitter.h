#ifndef MH3U_GAME_CMHSOUNDEMITTER_H
#define MH3U_GAME_CMHSOUNDEMITTER_H

#include "mt/MtObject.h"

/* cMHSoundEmitter: 0x860 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cMHSoundEmitter {
    MtObject base; /* 0x000 */
    u8 unk_004[0x85C];
} cMHSoundEmitter;
typedef char cMHSoundEmitter_size_check[sizeof(cMHSoundEmitter) == 0x860 ? 1 : -1];

#endif
