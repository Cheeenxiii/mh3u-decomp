#ifndef MH3U_ENGINE_NDRAW_COMMANDCACHE_H
#define MH3U_ENGINE_NDRAW_COMMANDCACHE_H

#include "engine/nDraw/Resource.h"

/* nDraw::CommandCache: 0x1AC bytes, parent nDraw::Resource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_CommandCache {
    nDraw_Resource base; /* 0x000 */
    u8 unk_010[0x19C];
} nDraw_CommandCache;
typedef char nDraw_CommandCache_size_check[sizeof(nDraw_CommandCache) == 0x1AC ? 1 : -1];

#endif
