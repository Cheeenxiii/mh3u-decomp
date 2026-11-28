#ifndef MH3U_ENGINE_NDRAW_VERTEXBUFFER_H
#define MH3U_ENGINE_NDRAW_VERTEXBUFFER_H

#include "engine/nDraw/Buffer.h"

/* nDraw::VertexBuffer: 0x30 bytes, parent nDraw::Buffer. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_VertexBuffer {
    nDraw_Buffer base; /* 0x000 */
    u8 unk_01C[0x14];
} nDraw_VertexBuffer;
typedef char nDraw_VertexBuffer_size_check[sizeof(nDraw_VertexBuffer) == 0x30 ? 1 : -1];

#endif
