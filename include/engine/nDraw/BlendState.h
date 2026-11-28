#ifndef MH3U_ENGINE_NDRAW_BLENDSTATE_H
#define MH3U_ENGINE_NDRAW_BLENDSTATE_H

#include "engine/nDraw/Resource.h"

/* nDraw::BlendState: 0x38 bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_BlendState {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0x28];
} nDraw_BlendState;
typedef char nDraw_BlendState_size_check[sizeof(nDraw_BlendState) == 0x38 ? 1 : -1];

#endif
