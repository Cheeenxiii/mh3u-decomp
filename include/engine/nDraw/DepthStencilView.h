#ifndef MH3U_ENGINE_NDRAW_DEPTHSTENCILVIEW_H
#define MH3U_ENGINE_NDRAW_DEPTHSTENCILVIEW_H

#include "engine/nDraw/Resource.h"

/* nDraw::DepthStencilView: 0x44 bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_DepthStencilView {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0x34];
} nDraw_DepthStencilView;
typedef char nDraw_DepthStencilView_size_check[sizeof(nDraw_DepthStencilView) == 0x44 ? 1 : -1];

#endif
