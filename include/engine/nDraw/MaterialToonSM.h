#ifndef MH3U_ENGINE_NDRAW_MATERIALTOONSM_H
#define MH3U_ENGINE_NDRAW_MATERIALTOONSM_H

#include "engine/nDraw/MaterialToon.h"

/* nDraw::MaterialToonSM: 0x108 bytes, parent nDraw::MaterialToon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialToonSM {
    nDraw_MaterialToon base; /* 0x000 */
} nDraw_MaterialToonSM;
typedef char nDraw_MaterialToonSM_size_check[sizeof(nDraw_MaterialToonSM) == 0x108 ? 1 : -1];

#endif
