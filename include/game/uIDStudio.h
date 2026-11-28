#ifndef MH3U_GAME_UIDSTUDIO_H
#define MH3U_GAME_UIDSTUDIO_H

#include "game/uIDLBase.h"

/* uIDStudio: 0x1E8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStudio {
    uIDLBase base; /* 0x000 */
} uIDStudio;
typedef char uIDStudio_size_check[sizeof(uIDStudio) == 0x1E8 ? 1 : -1];

#endif
