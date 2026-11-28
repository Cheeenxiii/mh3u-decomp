#ifndef MH3U_MT_MTGEOMTRIANGLE_H
#define MH3U_MT_MTGEOMTRIANGLE_H

#include "mt/MtGeomConvex.h"

/* MtGeomTriangle: 0x40 bytes, parent MtGeomConvex. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomTriangle {
    MtGeomConvex base; /* 0x000 */
    MtVector3 mTriangle_p0; /* 0x010 */
    MtVector3 mTriangle_p1; /* 0x020 */
    MtVector3 mTriangle_p2; /* 0x030 */
} MtGeomTriangle;
typedef char MtGeomTriangle_size_check[sizeof(MtGeomTriangle) == 0x40 ? 1 : -1];

#endif
