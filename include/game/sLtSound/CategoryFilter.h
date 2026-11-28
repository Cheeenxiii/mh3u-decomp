#ifndef MH3U_GAME_SLTSOUND_CATEGORYFILTER_H
#define MH3U_GAME_SLTSOUND_CATEGORYFILTER_H

#include "mt/MtObject.h"

/* sLtSound::CategoryFilter: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLtSound_CategoryFilter {
    MtObject base; /* 0x000 */
    u8 mEnable; /* 0x004 */
    u8 unk_005[0x3];
    u32 mType; /* 0x008 */
    u32 mFreq; /* 0x00C */
    f32 mGain; /* 0x010 */
    f32 mQ; /* 0x014 */
} sLtSound_CategoryFilter;
typedef char sLtSound_CategoryFilter_size_check[sizeof(sLtSound_CategoryFilter) == 0x18 ? 1 : -1];

#endif
