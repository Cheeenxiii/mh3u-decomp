#ifndef MH3U_GAME_SUNIT_MOVELINE_H
#define MH3U_GAME_SUNIT_MOVELINE_H

#include "mt/MtObject.h"

/* sUnit::MoveLine: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sUnit_MoveLine {
    MtObject base; /* 0x000 */
    const char * mName; /* 0x004 */
    u8 unk_008[0xC];
    f32 mDeltaTime; /* 0x014 */
} sUnit_MoveLine;
typedef char sUnit_MoveLine_size_check[sizeof(sUnit_MoveLine) == 0x18 ? 1 : -1];

#endif
