#ifndef MH3U_GAME_CMHSOUNDSEQUENCE_H
#define MH3U_GAME_CMHSOUNDSEQUENCE_H

#include "mt/MtObject.h"

/* cMHSoundSequence: 0x64 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cMHSoundSequence {
    MtObject base; /* 0x000 */
    u8 unk_004[0x60];
} cMHSoundSequence;
typedef char cMHSoundSequence_size_check[sizeof(cMHSoundSequence) == 0x64 ? 1 : -1];

#endif
