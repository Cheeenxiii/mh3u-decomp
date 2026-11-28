#ifndef MH3U_GAME_UMATERIALVJOB_H
#define MH3U_GAME_UMATERIALVJOB_H

#include "game/uMaterialControl.h"

/* uMaterialVjob: 0x358 bytes, parent uMaterialControl. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMaterialVjob {
    uMaterialControl base; /* 0x000 */
    u8 unk_338[0x20];
} uMaterialVjob;
typedef char uMaterialVjob_size_check[sizeof(uMaterialVjob) == 0x358 ? 1 : -1];

#endif
