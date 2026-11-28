#ifndef MH3U_ENGINE_NDRAW_ANIMATION_H
#define MH3U_ENGINE_NDRAW_ANIMATION_H

#include "engine/nDraw/Resource.h"

/* nDraw::Animation: 0x18 bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_Animation {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0x8];
} nDraw_Animation;
typedef char nDraw_Animation_size_check[sizeof(nDraw_Animation) == 0x18 ? 1 : -1];

#endif
