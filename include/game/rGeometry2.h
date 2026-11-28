#ifndef MH3U_GAME_RGEOMETRY2_H
#define MH3U_GAME_RGEOMETRY2_H

#include "game/cResource.h"

/* rGeometry2: 0x70 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGeometry2 {
    cResource base; /* 0x000 */
    u32 mMagic; /* 0x060 */
    u32 mVersion; /* 0x064 */
    void * mpGeometry; /* 0x068 */
    u8 unk_06C[0x4];
} rGeometry2;
typedef char rGeometry2_size_check[sizeof(rGeometry2) == 0x70 ? 1 : -1];

#endif
