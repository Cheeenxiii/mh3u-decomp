#ifndef MH3U_ENGINE_NDRAW_MATERIALSTDRM_H
#define MH3U_ENGINE_NDRAW_MATERIALSTDRM_H

#include "engine/nDraw/MaterialStd.h"

/* nDraw::MaterialStdRM: 0x108 bytes, parent nDraw::MaterialStd. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialStdRM {
    nDraw_MaterialStd base; /* 0x000 */
} nDraw_MaterialStdRM;
typedef char nDraw_MaterialStdRM_size_check[sizeof(nDraw_MaterialStdRM) == 0x108 ? 1 : -1];

#endif
