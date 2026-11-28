#ifndef MH3U_ENGINE_NDRAW_DEPTHSTENCILSTATE_H
#define MH3U_ENGINE_NDRAW_DEPTHSTENCILSTATE_H

#include "engine/nDraw/Resource.h"

/* nDraw::DepthStencilState: 0x30 bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_DepthStencilState {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0x20];
} nDraw_DepthStencilState;
typedef char nDraw_DepthStencilState_size_check[sizeof(nDraw_DepthStencilState) == 0x30 ? 1 : -1];

#endif
