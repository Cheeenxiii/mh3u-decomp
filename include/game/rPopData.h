#ifndef MH3U_GAME_RPOPDATA_H
#define MH3U_GAME_RPOPDATA_H

#include "game/cResource.h"

/* rPopData: 0x78 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rPopData {
    cResource base; /* 0x000 */
    u32 mPopDataType; /* 0x060 */
    u8 unk_064[0x14];
} rPopData;
typedef char rPopData_size_check[sizeof(rPopData) == 0x78 ? 1 : -1];

#endif
