#ifndef MH3U_GAME_UMATERIALVJOBSETCOLOR_H
#define MH3U_GAME_UMATERIALVJOBSETCOLOR_H

#include "game/uMaterialVjob.h"

/* uMaterialVjobSetColor: 0x368 bytes, parent uMaterialVjob. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMaterialVjobSetColor {
    uMaterialVjob base; /* 0x000 */
    u8 unk_358[0x10];
} uMaterialVjobSetColor;
typedef char uMaterialVjobSetColor_size_check[sizeof(uMaterialVjobSetColor) == 0x368 ? 1 : -1];

#endif
