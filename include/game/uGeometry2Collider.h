#ifndef MH3U_GAME_UGEOMETRY2COLLIDER_H
#define MH3U_GAME_UGEOMETRY2COLLIDER_H

#include "game/uGeometry2Base.h"

/* uGeometry2Collider: 0x108 bytes, parent uGeometry2Base. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGeometry2Collider {
    uGeometry2Base base; /* 0x000 */
    void * mpOwner; /* 0x030 */
    u8 unk_034[0xA4];
    void * mpRegistNodeParam; /* 0x0D8 */
    u8 unk_0DC[0x14];
    u8 mFlgForceRegistActive; /* 0x0F0 */
    u8 mFlgForceRegistPassive; /* 0x0F1 */
    u8 mFlgUseResourceType; /* 0x0F2 */
    u8 unk_0F3[0x1];
    u32 mDefaultType; /* 0x0F4 */
    u8 mFlgUseResourceAttribute; /* 0x0F8 */
    u8 unk_0F9[0x3];
    u32 mDefaultAttribute; /* 0x0FC */
    u8 mFlgUseResourceActiveUseFunctionID; /* 0x100 */
    u8 unk_101[0x3];
    u32 mDefaultActiveUseFunctionID; /* 0x104 */
} uGeometry2Collider;
typedef char uGeometry2Collider_size_check[sizeof(uGeometry2Collider) == 0x108 ? 1 : -1];

#endif
