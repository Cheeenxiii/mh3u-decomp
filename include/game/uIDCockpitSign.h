#ifndef MH3U_GAME_UIDCOCKPITSIGN_H
#define MH3U_GAME_UIDCOCKPITSIGN_H

#include "game/uIDCockpit.h"

/* uIDCockpitSign: 0x468 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitSign {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x270];
} uIDCockpitSign;
typedef char uIDCockpitSign_size_check[sizeof(uIDCockpitSign) == 0x468 ? 1 : -1];

#endif
