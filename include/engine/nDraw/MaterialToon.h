#ifndef MH3U_ENGINE_NDRAW_MATERIALTOON_H
#define MH3U_ENGINE_NDRAW_MATERIALTOON_H

#include "engine/nDraw/Material.h"

/* nDraw::MaterialToon: 0x108 bytes, parent nDraw::Material. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialToon {
    nDraw_Material base; /* 0x000 */
} nDraw_MaterialToon;
typedef char nDraw_MaterialToon_size_check[sizeof(nDraw_MaterialToon) == 0x108 ? 1 : -1];

#endif
