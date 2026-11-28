#ifndef MH3U_GAME_UMATERIALVJOBPATANM_H
#define MH3U_GAME_UMATERIALVJOBPATANM_H

#include "game/uMaterialVjob.h"

/* uMaterialVjobPatAnm: 0x378 bytes, parent uMaterialVjob. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMaterialVjobPatAnm {
    uMaterialVjob base; /* 0x000 */
    u8 unk_358[0x20];
} uMaterialVjobPatAnm;
typedef char uMaterialVjobPatAnm_size_check[sizeof(uMaterialVjobPatAnm) == 0x378 ? 1 : -1];

#endif
