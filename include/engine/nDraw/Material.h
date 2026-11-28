#ifndef MH3U_ENGINE_NDRAW_MATERIAL_H
#define MH3U_ENGINE_NDRAW_MATERIAL_H

#include "engine/nDraw/Resource.h"

/* nDraw::Material: 0x108 bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_Material {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0xF8];
} nDraw_Material;
typedef char nDraw_Material_size_check[sizeof(nDraw_Material) == 0x108 ? 1 : -1];

#endif
