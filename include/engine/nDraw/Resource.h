#ifndef MH3U_ENGINE_NDRAW_RESOURCE_H
#define MH3U_ENGINE_NDRAW_RESOURCE_H

#include "mt/MtObject.h"

/* nDraw::Resource: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct nDraw_Resource {
    MtObject base; /* 0x000 */
    s32 field_004; /* 0x004 n=13 */
    s32 field_008; /* 0x008 n=7 */
    s32 field_00C; /* 0x00C n=7 */
} nDraw_Resource;
typedef char nDraw_Resource_size_check[sizeof(nDraw_Resource) == 0x10 ? 1 : -1];

#endif
