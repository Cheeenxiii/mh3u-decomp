#ifndef MH3U_ENGINE_NDRAW_MATERIALSTDLM_H
#define MH3U_ENGINE_NDRAW_MATERIALSTDLM_H

#include "engine/nDraw/MaterialStd.h"

/* nDraw::MaterialStdLM: 0x108 bytes, parent nDraw::MaterialStd. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialStdLM {
    nDraw_MaterialStd base; /* 0x000 */
} nDraw_MaterialStdLM;
typedef char nDraw_MaterialStdLM_size_check[sizeof(nDraw_MaterialStdLM) == 0x108 ? 1 : -1];

#endif
