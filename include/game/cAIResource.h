#ifndef MH3U_GAME_CAIRESOURCE_H
#define MH3U_GAME_CAIRESOURCE_H

#include "mt/MtObject.h"

/* cAIResource: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIResource {
    MtObject base; /* 0x000 */
} cAIResource;
typedef char cAIResource_size_check[sizeof(cAIResource) == 0x4 ? 1 : -1];

#endif
