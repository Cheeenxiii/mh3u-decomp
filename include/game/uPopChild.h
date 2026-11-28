#ifndef MH3U_GAME_UPOPCHILD_H
#define MH3U_GAME_UPOPCHILD_H

#include "game/uBaseModel.h"

/* uPopChild: 0x1E8 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPopChild {
    uBaseModel base; /* 0x000 */
} uPopChild;
typedef char uPopChild_size_check[sizeof(uPopChild) == 0x1E8 ? 1 : -1];

#endif
