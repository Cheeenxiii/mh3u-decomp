#ifndef MH3U_ENGINE_NDRAW_RASTERIZERSTATE_H
#define MH3U_ENGINE_NDRAW_RASTERIZERSTATE_H

#include "engine/nDraw/Resource.h"

/* nDraw::RasterizerState: 0x74 bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_RasterizerState {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0x64];
} nDraw_RasterizerState;
typedef char nDraw_RasterizerState_size_check[sizeof(nDraw_RasterizerState) == 0x74 ? 1 : -1];

#endif
