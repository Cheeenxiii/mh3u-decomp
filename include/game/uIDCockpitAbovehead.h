#ifndef MH3U_GAME_UIDCOCKPITABOVEHEAD_H
#define MH3U_GAME_UIDCOCKPITABOVEHEAD_H

#include "game/uIDCockpit.h"

/* uIDCockpitAbovehead: 0x228 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitAbovehead {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x30];
} uIDCockpitAbovehead;
typedef char uIDCockpitAbovehead_size_check[sizeof(uIDCockpitAbovehead) == 0x228 ? 1 : -1];

#endif
