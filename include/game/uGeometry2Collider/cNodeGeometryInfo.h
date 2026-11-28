#ifndef MH3U_GAME_UGEOMETRY2COLLIDER_CNODEGEOMETRYINFO_H
#define MH3U_GAME_UGEOMETRY2COLLIDER_CNODEGEOMETRYINFO_H

#include "mt/MtObject.h"

/* uGeometry2Collider::cNodeGeometryInfo: 0x38 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGeometry2Collider_cNodeGeometryInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x2C];
    void * mpRegistGeometry; /* 0x030 */
    void * mpRegistGeometryParam; /* 0x034 */
} uGeometry2Collider_cNodeGeometryInfo;
typedef char uGeometry2Collider_cNodeGeometryInfo_size_check[sizeof(uGeometry2Collider_cNodeGeometryInfo) == 0x38 ? 1 : -1];

#endif
