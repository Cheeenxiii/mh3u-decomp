#ifndef MH3U_MT_MTGEOMLINESEGMENT_H
#define MH3U_MT_MTGEOMLINESEGMENT_H

#include "mt/MtGeomConvex.h"

/* MtGeomLineSegment: 0x30 bytes, parent MtGeomConvex. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomLineSegment {
    MtGeomConvex base; /* 0x000 */
    MtVector3 mLineSegment_p0; /* 0x010 */
    MtVector3 mLineSegment_p1; /* 0x020 */
} MtGeomLineSegment;
typedef char MtGeomLineSegment_size_check[sizeof(MtGeomLineSegment) == 0x30 ? 1 : -1];

#endif
