#ifndef MH3U_ENGINE_NDRAW_MATERIALTOONNM_H
#define MH3U_ENGINE_NDRAW_MATERIALTOONNM_H

#include "engine/nDraw/MaterialToon.h"

/* nDraw::MaterialToonNM: 0x108 bytes, parent nDraw::MaterialToon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialToonNM {
    nDraw_MaterialToon base; /* 0x000 */
} nDraw_MaterialToonNM;
typedef char nDraw_MaterialToonNM_size_check[sizeof(nDraw_MaterialToonNM) == 0x108 ? 1 : -1];

#endif
