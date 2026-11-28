#ifndef MH3U_GAME_USOUNDSEQUENCE_H
#define MH3U_GAME_USOUNDSEQUENCE_H

#include "game/cUnit.h"

/* uSoundSequence: 0x7D8 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSoundSequence {
    cUnit base; /* 0x000 */
    u8 unk_030[0x14];
    u8 mBasePriority; /* 0x044 */
    u8 mCategory; /* 0x045 */
    u8 unk_046[0x792];
} uSoundSequence;
typedef char uSoundSequence_size_check[sizeof(uSoundSequence) == 0x7D8 ? 1 : -1];

#endif
