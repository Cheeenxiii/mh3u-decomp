#ifndef MH3U_ENGINE_NDRAW_INDEXBUFFER_H
#define MH3U_ENGINE_NDRAW_INDEXBUFFER_H

#include "engine/nDraw/Buffer.h"

/* nDraw::IndexBuffer: 0x30 bytes, parent nDraw::Buffer. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_IndexBuffer {
    nDraw_Buffer base; /* 0x000 */
    u8 unk_01C[0x14];
} nDraw_IndexBuffer;
typedef char nDraw_IndexBuffer_size_check[sizeof(nDraw_IndexBuffer) == 0x30 ? 1 : -1];

#endif
