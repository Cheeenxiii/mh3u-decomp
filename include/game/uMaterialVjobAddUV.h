#ifndef MH3U_GAME_UMATERIALVJOBADDUV_H
#define MH3U_GAME_UMATERIALVJOBADDUV_H

#include "game/uMaterialVjob.h"

/* uMaterialVjobAddUV: 0x360 bytes, parent uMaterialVjob. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMaterialVjobAddUV {
    uMaterialVjob base; /* 0x000 */
    u8 unk_358[0x8];
} uMaterialVjobAddUV;
typedef char uMaterialVjobAddUV_size_check[sizeof(uMaterialVjobAddUV) == 0x360 ? 1 : -1];

#endif
