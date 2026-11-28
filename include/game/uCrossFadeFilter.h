#ifndef MH3U_GAME_UCROSSFADEFILTER_H
#define MH3U_GAME_UCROSSFADEFILTER_H

#include "game/uFilter.h"

/* uCrossFadeFilter: 0x68 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCrossFadeFilter {
    uFilter base; /* 0x000 */
    void * mpTexture; /* 0x038 */
    u8 unk_03C[0xC];
    MtVector3 mColor; /* 0x048 */
    u32 mColorBias; /* 0x058 */
    f32 mBlend; /* 0x05C */
    u8 unk_060[0x8];
} uCrossFadeFilter;
typedef char uCrossFadeFilter_size_check[sizeof(uCrossFadeFilter) == 0x68 ? 1 : -1];

#endif
