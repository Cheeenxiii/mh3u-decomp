#ifndef MH3U_ENGINE_NDRAW_MATERIALSTDNM_H
#define MH3U_ENGINE_NDRAW_MATERIALSTDNM_H

#include "engine/nDraw/MaterialStd.h"

/* nDraw::MaterialStdNM: 0x108 bytes, parent nDraw::MaterialStd. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialStdNM {
    nDraw_MaterialStd base; /* 0x000 */
} nDraw_MaterialStdNM;
typedef char nDraw_MaterialStdNM_size_check[sizeof(nDraw_MaterialStdNM) == 0x108 ? 1 : -1];

#endif
