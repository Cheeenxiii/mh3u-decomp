#ifndef MH3U_MT_MTGEOMCYLINDER_H
#define MH3U_MT_MTGEOMCYLINDER_H

#include "mt/MtGeomConvex.h"

/* MtGeomCylinder: 0x38 bytes, parent MtGeomConvex. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomCylinder {
    MtGeomConvex base; /* 0x000 */
    u8 unk_010[0x28];
} MtGeomCylinder;
typedef char MtGeomCylinder_size_check[sizeof(MtGeomCylinder) == 0x38 ? 1 : -1];

#endif
