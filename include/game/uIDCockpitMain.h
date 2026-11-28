#ifndef MH3U_GAME_UIDCOCKPITMAIN_H
#define MH3U_GAME_UIDCOCKPITMAIN_H

#include "game/uIDCockpit.h"

/* uIDCockpitMain: 0x870 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitMain {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x678];
} uIDCockpitMain;
typedef char uIDCockpitMain_size_check[sizeof(uIDCockpitMain) == 0x870 ? 1 : -1];

#endif
