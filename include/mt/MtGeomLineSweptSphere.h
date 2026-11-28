#ifndef MH3U_MT_MTGEOMLINESWEPTSPHERE_H
#define MH3U_MT_MTGEOMLINESWEPTSPHERE_H

#include "mt/MtGeomCapsule.h"

/* MtGeomLineSweptSphere: 0x38 bytes, parent MtGeomCapsule. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomLineSweptSphere {
    MtGeomCapsule base; /* 0x000 */
} MtGeomLineSweptSphere;
typedef char MtGeomLineSweptSphere_size_check[sizeof(MtGeomLineSweptSphere) == 0x38 ? 1 : -1];

#endif
