#ifndef MH3U_GAME_USYSIDCUSTOM_H
#define MH3U_GAME_USYSIDCUSTOM_H

#include "game/cUnit.h"

/* uSysIDCustom: 0x38 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSysIDCustom {
    cUnit base; /* 0x000 */
    u8 unk_030[0x8];
} uSysIDCustom;
typedef char uSysIDCustom_size_check[sizeof(uSysIDCustom) == 0x38 ? 1 : -1];

#endif
