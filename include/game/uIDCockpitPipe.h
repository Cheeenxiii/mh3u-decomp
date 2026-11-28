#ifndef MH3U_GAME_UIDCOCKPITPIPE_H
#define MH3U_GAME_UIDCOCKPITPIPE_H

#include "game/uIDCockpit.h"

/* uIDCockpitPipe: 0x2E0 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitPipe {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0xE8];
} uIDCockpitPipe;
typedef char uIDCockpitPipe_size_check[sizeof(uIDCockpitPipe) == 0x2E0 ? 1 : -1];

#endif
