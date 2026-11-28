#ifndef MH3U_GAME_RGEOMETRY2GROUP_H
#define MH3U_GAME_RGEOMETRY2GROUP_H

#include "game/cResource.h"

/* rGeometry2Group: 0x80 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGeometry2Group {
    cResource base; /* 0x000 */
    u32 mMagic; /* 0x060 */
    u32 mVersion; /* 0x064 */
    u8 unk_068[0x18];
} rGeometry2Group;
typedef char rGeometry2Group_size_check[sizeof(rGeometry2Group) == 0x80 ? 1 : -1];

#endif
