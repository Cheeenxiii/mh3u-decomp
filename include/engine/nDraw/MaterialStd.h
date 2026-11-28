#ifndef MH3U_ENGINE_NDRAW_MATERIALSTD_H
#define MH3U_ENGINE_NDRAW_MATERIALSTD_H

#include "engine/nDraw/Material.h"

/* nDraw::MaterialStd: 0x108 bytes, parent nDraw::Material. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialStd {
    nDraw_Material base; /* 0x000 */
} nDraw_MaterialStd;
typedef char nDraw_MaterialStd_size_check[sizeof(nDraw_MaterialStd) == 0x108 ? 1 : -1];

#endif
