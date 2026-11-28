#ifndef MH3U_GAME_UMATERIALVJOBTEXANM_H
#define MH3U_GAME_UMATERIALVJOBTEXANM_H

#include "game/uMaterialVjob.h"

/* uMaterialVjobTexAnm: 0x3F0 bytes, parent uMaterialVjob. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMaterialVjobTexAnm {
    uMaterialVjob base; /* 0x000 */
    u8 unk_358[0x98];
} uMaterialVjobTexAnm;
typedef char uMaterialVjobTexAnm_size_check[sizeof(uMaterialVjobTexAnm) == 0x3F0 ? 1 : -1];

#endif
