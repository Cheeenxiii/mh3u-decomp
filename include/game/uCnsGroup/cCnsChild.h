#ifndef MH3U_GAME_UCNSGROUP_CCNSCHILD_H
#define MH3U_GAME_UCNSGROUP_CCNSCHILD_H

#include "game/uConstraint.h"

/* uCnsGroup::cCnsChild: 0x70 bytes, parent uConstraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsGroup_cCnsChild {
    uConstraint base; /* 0x000 */
    u8 unk_068[0x8];
} uCnsGroup_cCnsChild;
typedef char uCnsGroup_cCnsChild_size_check[sizeof(uCnsGroup_cCnsChild) == 0x70 ? 1 : -1];

#endif
