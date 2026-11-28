#ifndef MH3U_ENGINE_NDRAW_RENDERTARGETVIEW_H
#define MH3U_ENGINE_NDRAW_RENDERTARGETVIEW_H

#include "engine/nDraw/Resource.h"

/* nDraw::RenderTargetView: 0x48 bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_RenderTargetView {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0x38];
} nDraw_RenderTargetView;
typedef char nDraw_RenderTargetView_size_check[sizeof(nDraw_RenderTargetView) == 0x48 ? 1 : -1];

#endif
