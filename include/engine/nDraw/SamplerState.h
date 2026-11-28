#ifndef MH3U_ENGINE_NDRAW_SAMPLERSTATE_H
#define MH3U_ENGINE_NDRAW_SAMPLERSTATE_H

#include "engine/nDraw/Resource.h"

/* nDraw::SamplerState: 0x68 bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_SamplerState {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0x58];
} nDraw_SamplerState;
typedef char nDraw_SamplerState_size_check[sizeof(nDraw_SamplerState) == 0x68 ? 1 : -1];

#endif
