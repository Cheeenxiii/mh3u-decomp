#ifndef MH3U_ENGINE_NDRAW_DMABUFFEREX_H
#define MH3U_ENGINE_NDRAW_DMABUFFEREX_H

#include "engine/nDraw/DMABuffer.h"

/* nDraw::DMABufferEx: 0x38 bytes, parent nDraw::DMABuffer. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_DMABufferEx {
    nDraw_DMABuffer base; /* 0x000 */
    u8 unk_030[0x8];
} nDraw_DMABufferEx;
typedef char nDraw_DMABufferEx_size_check[sizeof(nDraw_DMABufferEx) == 0x38 ? 1 : -1];

#endif
