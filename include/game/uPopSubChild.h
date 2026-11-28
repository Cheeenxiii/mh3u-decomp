#ifndef MH3U_GAME_UPOPSUBCHILD_H
#define MH3U_GAME_UPOPSUBCHILD_H

#include "game/uBaseModel.h"

/* uPopSubChild: 0x1E8 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPopSubChild {
    uBaseModel base; /* 0x000 */
} uPopSubChild;
typedef char uPopSubChild_size_check[sizeof(uPopSubChild) == 0x1E8 ? 1 : -1];

#endif
