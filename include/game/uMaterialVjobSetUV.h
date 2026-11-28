#ifndef MH3U_GAME_UMATERIALVJOBSETUV_H
#define MH3U_GAME_UMATERIALVJOBSETUV_H

#include "game/uMaterialVjob.h"

/* uMaterialVjobSetUV: 0x360 bytes, parent uMaterialVjob. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMaterialVjobSetUV {
    uMaterialVjob base; /* 0x000 */
    u8 unk_358[0x8];
} uMaterialVjobSetUV;
typedef char uMaterialVjobSetUV_size_check[sizeof(uMaterialVjobSetUV) == 0x360 ? 1 : -1];

#endif
