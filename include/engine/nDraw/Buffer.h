#ifndef MH3U_ENGINE_NDRAW_BUFFER_H
#define MH3U_ENGINE_NDRAW_BUFFER_H

#include "engine/nDraw/Resource.h"

/* nDraw::Buffer: 0x1C bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_Buffer {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0xC];
} nDraw_Buffer;
typedef char nDraw_Buffer_size_check[sizeof(nDraw_Buffer) == 0x1C ? 1 : -1];

#endif
