#ifndef MH3U_GAME_UIDSTAFFROLL_H
#define MH3U_GAME_UIDSTAFFROLL_H

#include "game/uID.h"

/* uIDStaffroll: 0x1F8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStaffroll {
    uID base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDStaffroll;
typedef char uIDStaffroll_size_check[sizeof(uIDStaffroll) == 0x1F8 ? 1 : -1];

#endif
