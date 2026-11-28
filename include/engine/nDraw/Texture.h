#ifndef MH3U_ENGINE_NDRAW_TEXTURE_H
#define MH3U_ENGINE_NDRAW_TEXTURE_H

#include "engine/nDraw/Buffer.h"

/* nDraw::Texture: 0x84 bytes, parent nDraw::Buffer. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_Texture {
    nDraw_Buffer base; /* 0x000 */
    u8 unk_01C[0x68];
} nDraw_Texture;
typedef char nDraw_Texture_size_check[sizeof(nDraw_Texture) == 0x84 ? 1 : -1];

#endif
