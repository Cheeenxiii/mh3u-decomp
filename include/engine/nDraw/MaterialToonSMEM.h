#ifndef MH3U_ENGINE_NDRAW_MATERIALTOONSMEM_H
#define MH3U_ENGINE_NDRAW_MATERIALTOONSMEM_H

#include "engine/nDraw/MaterialToonSM.h"

/* nDraw::MaterialToonSMEM: 0x108 bytes, parent nDraw::MaterialToonSM. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_MaterialToonSMEM {
    nDraw_MaterialToonSM base; /* 0x000 */
} nDraw_MaterialToonSMEM;
typedef char nDraw_MaterialToonSMEM_size_check[sizeof(nDraw_MaterialToonSMEM) == 0x108 ? 1 : -1];

#endif
