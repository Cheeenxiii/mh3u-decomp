#ifndef MH3U_GAME_UGEOMETRY2GROUP_H
#define MH3U_GAME_UGEOMETRY2GROUP_H

#include "game/uGeometry2Base.h"

/* uGeometry2Group: 0x70 bytes, parent uGeometry2Base. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGeometry2Group {
    uGeometry2Base base; /* 0x000 */
    u8 unk_030[0x38];
    u8 field_068; /* 0x068 */
    u8 unk_069[0x3];
    u32 field_06C; /* 0x06C */
} uGeometry2Group;
typedef char uGeometry2Group_size_check[sizeof(uGeometry2Group) == 0x70 ? 1 : -1];

#endif
