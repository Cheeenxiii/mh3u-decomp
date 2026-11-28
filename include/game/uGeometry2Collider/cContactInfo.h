#ifndef MH3U_GAME_UGEOMETRY2COLLIDER_CCONTACTINFO_H
#define MH3U_GAME_UGEOMETRY2COLLIDER_CCONTACTINFO_H

#include "mt/MtObject.h"

/* uGeometry2Collider::cContactInfo: 0x48 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGeometry2Collider_cContactInfo {
    MtObject base; /* 0x000 */
    void * mpHitActiveNode; /* 0x004 */
    void * mpHitPassiveNode; /* 0x008 */
    u32 mHitActiveNodeGeometryIndex; /* 0x00C */
    u32 mHitPassiveNodeGeometryIndex; /* 0x010 */
    u8 unk_014[0x4];
    f32 field_018; /* 0x018 */
    f32 field_01C; /* 0x01C */
    f32 field_020; /* 0x020 */
    u8 unk_024[0x4];
    f32 normal_X_____; /* 0x028 */
    f32 normal_Y_____; /* 0x02C */
    f32 normal_Z_____; /* 0x030 */
    u8 unk_034[0x4];
    f32 distance_____; /* 0x038 */
    f32 field_03C; /* 0x03C */
    u8 field_040; /* 0x040 */
    u8 unk_041[0x7];
} uGeometry2Collider_cContactInfo;
typedef char uGeometry2Collider_cContactInfo_size_check[sizeof(uGeometry2Collider_cContactInfo) == 0x48 ? 1 : -1];

#endif
