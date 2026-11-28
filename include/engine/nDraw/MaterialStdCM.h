#ifndef MH3U_ENGINE_NDRAW_MATERIALSTDCM_H
#define MH3U_ENGINE_NDRAW_MATERIALSTDCM_H

#include "engine/nDraw/MaterialStd.h"

/* nDraw::MaterialStdCM: 0x108 bytes, parent nDraw::MaterialStd. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialStdCM {
    nDraw_MaterialStd base; /* 0x000 */
} nDraw_MaterialStdCM;
typedef char nDraw_MaterialStdCM_size_check[sizeof(nDraw_MaterialStdCM) == 0x108 ? 1 : -1];

#endif
