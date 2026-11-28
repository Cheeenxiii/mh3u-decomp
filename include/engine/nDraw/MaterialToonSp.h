#ifndef MH3U_ENGINE_NDRAW_MATERIALTOONSP_H
#define MH3U_ENGINE_NDRAW_MATERIALTOONSP_H

#include "engine/nDraw/MaterialToon.h"

/* nDraw::MaterialToonSp: 0x108 bytes, parent nDraw::MaterialToon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialToonSp {
    nDraw_MaterialToon base; /* 0x000 */
} nDraw_MaterialToonSp;
typedef char nDraw_MaterialToonSp_size_check[sizeof(nDraw_MaterialToonSp) == 0x108 ? 1 : -1];

#endif
