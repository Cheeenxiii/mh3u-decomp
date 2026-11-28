#ifndef MH3U_GAME_USYSIDCOCKPIT_H
#define MH3U_GAME_USYSIDCOCKPIT_H

#include "game/cUnit.h"

/* uSysIDCockpit: 0x40 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSysIDCockpit {
    cUnit base; /* 0x000 */
    u8 unk_030[0x10];
} uSysIDCockpit;
typedef char uSysIDCockpit_size_check[sizeof(uSysIDCockpit) == 0x40 ? 1 : -1];

#endif
