#ifndef MH3U_ENGINE_NZONE_SHAPEINFOBASE_H
#define MH3U_ENGINE_NZONE_SHAPEINFOBASE_H

#include "mt/MtObject.h"

/* nZone::ShapeInfoBase: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoBase {
    MtObject base; /* 0x000 */
    f32 mDecay; /* 0x004 */
} nZone_ShapeInfoBase;
typedef char nZone_ShapeInfoBase_size_check[sizeof(nZone_ShapeInfoBase) == 0x8 ? 1 : -1];

#endif
