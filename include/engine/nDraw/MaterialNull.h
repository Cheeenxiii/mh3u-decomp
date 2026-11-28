#ifndef MH3U_ENGINE_NDRAW_MATERIALNULL_H
#define MH3U_ENGINE_NDRAW_MATERIALNULL_H

#include "engine/nDraw/Material.h"

/* nDraw::MaterialNull: 0x108 bytes, parent nDraw::Material. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialNull {
    nDraw_Material base; /* 0x000 */
} nDraw_MaterialNull;
typedef char nDraw_MaterialNull_size_check[sizeof(nDraw_MaterialNull) == 0x108 ? 1 : -1];

#endif
