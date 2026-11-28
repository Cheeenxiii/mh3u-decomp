#ifndef MH3U_GAME_UMOVIE_H
#define MH3U_GAME_UMOVIE_H

#include "game/cUnit.h"

/* uMovie: 0x210 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMovie {
    cUnit base; /* 0x000 */
    u8 unk_030[0x1CC];
    u32 mPriority; /* 0x1FC */
    u32 mSamplerState; /* 0x200 */
    u8 mInverse3D; /* 0x204 */
    u8 unk_205[0x3];
    u32 mOutputFormat; /* 0x208 */
    u8 unk_20C[0x4];
} uMovie;
typedef char uMovie_size_check[sizeof(uMovie) == 0x210 ? 1 : -1];

#endif
