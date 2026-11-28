#ifndef MH3U_MT_MTGEOMRAY_H
#define MH3U_MT_MTGEOMRAY_H

#include "mt/MtGeometry.h"

/* MtGeomRay: 0x28 bytes, parent MtGeometry. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomRay {
    MtGeometry base; /* 0x000 */
    MtVector3 mRay_from; /* 0x008 */
    MtVector3 mRay_dir; /* 0x018 */
} MtGeomRay;
typedef char MtGeomRay_size_check[sizeof(MtGeomRay) == 0x28 ? 1 : -1];

#endif
