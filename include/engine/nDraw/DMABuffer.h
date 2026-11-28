#ifndef MH3U_ENGINE_NDRAW_DMABUFFER_H
#define MH3U_ENGINE_NDRAW_DMABUFFER_H

#include "engine/nDraw/Buffer.h"

/* nDraw::DMABuffer: 0x30 bytes, parent nDraw::Buffer. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_DMABuffer {
    nDraw_Buffer base; /* 0x000 */
    u8 unk_01C[0x14];
} nDraw_DMABuffer;
typedef char nDraw_DMABuffer_size_check[sizeof(nDraw_DMABuffer) == 0x30 ? 1 : -1];

#endif
