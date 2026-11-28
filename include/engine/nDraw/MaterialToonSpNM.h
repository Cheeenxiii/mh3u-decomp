#ifndef MH3U_ENGINE_NDRAW_MATERIALTOONSPNM_H
#define MH3U_ENGINE_NDRAW_MATERIALTOONSPNM_H

#include "engine/nDraw/MaterialToon.h"

/* nDraw::MaterialToonSpNM: 0x108 bytes, parent nDraw::MaterialToon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialToonSpNM {
    nDraw_MaterialToon base; /* 0x000 */
} nDraw_MaterialToonSpNM;
typedef char nDraw_MaterialToonSpNM_size_check[sizeof(nDraw_MaterialToonSpNM) == 0x108 ? 1 : -1];

#endif
