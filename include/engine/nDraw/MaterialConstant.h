#ifndef MH3U_ENGINE_NDRAW_MATERIALCONSTANT_H
#define MH3U_ENGINE_NDRAW_MATERIALCONSTANT_H

#include "engine/nDraw/Material.h"

/* nDraw::MaterialConstant: 0x108 bytes, parent nDraw::Material. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialConstant {
    nDraw_Material base; /* 0x000 */
} nDraw_MaterialConstant;
typedef char nDraw_MaterialConstant_size_check[sizeof(nDraw_MaterialConstant) == 0x108 ? 1 : -1];

#endif
