#ifndef MH3U_GAME_CMENUPAGE_H
#define MH3U_GAME_CMENUPAGE_H

#include "mt/MtObject.h"

/* cMenuPage: 0x40 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cMenuPage {
    MtObject base; /* 0x000 */
    u8 unk_004[0x3C];
} cMenuPage;
typedef char cMenuPage_size_check[sizeof(cMenuPage) == 0x40 ? 1 : -1];

#endif
