#ifndef MH3U_GAME_USCROLLCOLLISIONGEOMETRY_CGEOMETRYINFO_H
#define MH3U_GAME_USCROLLCOLLISIONGEOMETRY_CGEOMETRYINFO_H

#include "mt/MtObject.h"

/* uScrollCollisionGeometry::cGeometryInfo: 0x58 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uScrollCollisionGeometry_cGeometryInfo {
    MtObject base; /* 0x000 */
    void * mpOwner; /* 0x004 */
    u32 mElementIndex; /* 0x008 */
    u8 unk_00C[0x24];
    u32 Attribute; /* 0x030 */
    u32 UserAttr0; /* 0x034 */
    u32 UserAttr1; /* 0x038 */
    u32 UserAttr2; /* 0x03C */
    u32 UserAttr3; /* 0x040 */
    u8 unk_044[0x14];
} uScrollCollisionGeometry_cGeometryInfo;
typedef char uScrollCollisionGeometry_cGeometryInfo_size_check[sizeof(uScrollCollisionGeometry_cGeometryInfo) == 0x58 ? 1 : -1];

#endif
