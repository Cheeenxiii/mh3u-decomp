#ifndef MH3U_ENGINE_NDRAW_INPUTLAYOUT_H
#define MH3U_ENGINE_NDRAW_INPUTLAYOUT_H

#include "engine/nDraw/Resource.h"

/* nDraw::InputLayout: 0x3C bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_InputLayout {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0x2C];
} nDraw_InputLayout;
typedef char nDraw_InputLayout_size_check[sizeof(nDraw_InputLayout) == 0x3C ? 1 : -1];

#endif
