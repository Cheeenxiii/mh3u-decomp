#ifndef MH3U_ENGINE_NDRAW_MATERIALSTDRMNM_H
#define MH3U_ENGINE_NDRAW_MATERIALSTDRMNM_H

#include "engine/nDraw/MaterialStdRM.h"

/* nDraw::MaterialStdRMNM: 0x108 bytes, parent nDraw::MaterialStdRM. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialStdRMNM {
    nDraw_MaterialStdRM base; /* 0x000 */
} nDraw_MaterialStdRMNM;
typedef char nDraw_MaterialStdRMNM_size_check[sizeof(nDraw_MaterialStdRMNM) == 0x108 ? 1 : -1];

#endif
