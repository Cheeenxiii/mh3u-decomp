#ifndef MH3U_GAME_UCNSGROUP_H
#define MH3U_GAME_UCNSGROUP_H

#include "game/uConstraint.h"

/* uCnsGroup: 0x78 bytes, parent uConstraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsGroup {
    uConstraint base; /* 0x000 */
    u8 unk_068[0x10];
} uCnsGroup;
typedef char uCnsGroup_size_check[sizeof(uCnsGroup) == 0x78 ? 1 : -1];

#endif
