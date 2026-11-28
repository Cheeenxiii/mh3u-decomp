#ifndef MH3U_GAME_RZONE_H
#define MH3U_GAME_RZONE_H

#include "game/cResource.h"

/* rZone: 0xB8 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rZone {
    cResource base; /* 0x000 */
    u32 mDataMagic; /* 0x060 */
    u8 unk_064[0x4];
    char * mCategoryName; /* 0x068 */
    u32 mCategoryDtiID; /* 0x06C */
    u8 unk_070[0x48];
} rZone;
typedef char rZone_size_check[sizeof(rZone) == 0xB8 ? 1 : -1];

#endif
