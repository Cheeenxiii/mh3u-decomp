#ifndef MH3U_MT_MTGEOMCAPSULE_H
#define MH3U_MT_MTGEOMCAPSULE_H

#include "mt/MtGeomConvex.h"

/* MtGeomCapsule: 0x38 bytes, parent MtGeomConvex. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomCapsule {
    MtGeomConvex base; /* 0x000 */
    MtVector3 mCapsule_p0; /* 0x010 */
    MtVector3 mCapsule_p1; /* 0x020 */
    f32 mCapsule_r; /* 0x030 */
    u8 unk_034[0x4];
} MtGeomCapsule;
typedef char MtGeomCapsule_size_check[sizeof(MtGeomCapsule) == 0x38 ? 1 : -1];

#endif
