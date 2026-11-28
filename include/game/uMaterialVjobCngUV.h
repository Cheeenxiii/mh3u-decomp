#ifndef MH3U_GAME_UMATERIALVJOBCNGUV_H
#define MH3U_GAME_UMATERIALVJOBCNGUV_H

#include "game/uMaterialVjob.h"

/* uMaterialVjobCngUV: 0x370 bytes, parent uMaterialVjob. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMaterialVjobCngUV {
    uMaterialVjob base; /* 0x000 */
    u8 unk_358[0x18];
} uMaterialVjobCngUV;
typedef char uMaterialVjobCngUV_size_check[sizeof(uMaterialVjobCngUV) == 0x370 ? 1 : -1];

#endif
