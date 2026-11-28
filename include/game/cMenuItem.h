#ifndef MH3U_GAME_CMENUITEM_H
#define MH3U_GAME_CMENUITEM_H

#include "mt/MtObject.h"

/* cMenuItem: 0x11C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cMenuItem {
    MtObject base; /* 0x000 */
    u8 unk_004[0x118];
} cMenuItem;
typedef char cMenuItem_size_check[sizeof(cMenuItem) == 0x11C ? 1 : -1];

#endif
