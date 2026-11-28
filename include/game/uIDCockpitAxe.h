#ifndef MH3U_GAME_UIDCOCKPITAXE_H
#define MH3U_GAME_UIDCOCKPITAXE_H

#include "game/uIDCockpit.h"

/* uIDCockpitAxe: 0x220 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitAxe {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x28];
} uIDCockpitAxe;
typedef char uIDCockpitAxe_size_check[sizeof(uIDCockpitAxe) == 0x220 ? 1 : -1];

#endif
