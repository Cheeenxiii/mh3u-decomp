#ifndef MH3U_ENGINE_NDRAW_RESOURCE_H
#define MH3U_ENGINE_NDRAW_RESOURCE_H

#include "mt/MtObject.h"

/* nDraw::Resource: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_Resource {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC];
} nDraw_Resource;
typedef char nDraw_Resource_size_check[sizeof(nDraw_Resource) == 0x10 ? 1 : -1];

#endif
