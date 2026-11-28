#ifndef MH3U_GAME_ASTAFFROLL_H
#define MH3U_GAME_ASTAFFROLL_H

#include "game/cArea.h"

/* aStaffroll: 0x24 bytes, parent cArea. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aStaffroll {
    cArea base; /* 0x000 */
    u8 unk_01C[0x8];
} aStaffroll;
typedef char aStaffroll_size_check[sizeof(aStaffroll) == 0x24 ? 1 : -1];

#endif
