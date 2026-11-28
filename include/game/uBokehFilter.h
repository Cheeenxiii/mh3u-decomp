#ifndef MH3U_GAME_UBOKEHFILTER_H
#define MH3U_GAME_UBOKEHFILTER_H

#include "game/uFilter.h"

/* uBokehFilter: 0x78 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uBokehFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x18];
    MtVector4 mColor; /* 0x050 */
    u32 mBokehMode; /* 0x060 */
    u32 mBlendMode; /* 0x064 */
    u32 mColorBias; /* 0x068 */
    u8 unk_06C[0xC];
} uBokehFilter;
typedef char uBokehFilter_size_check[sizeof(uBokehFilter) == 0x78 ? 1 : -1];

#endif
