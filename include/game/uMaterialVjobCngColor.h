#ifndef MH3U_GAME_UMATERIALVJOBCNGCOLOR_H
#define MH3U_GAME_UMATERIALVJOBCNGCOLOR_H

#include "game/uMaterialVjob.h"

/* uMaterialVjobCngColor: 0x380 bytes, parent uMaterialVjob. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMaterialVjobCngColor {
    uMaterialVjob base; /* 0x000 */
    u8 unk_358[0x28];
} uMaterialVjobCngColor;
typedef char uMaterialVjobCngColor_size_check[sizeof(uMaterialVjobCngColor) == 0x380 ? 1 : -1];

#endif
