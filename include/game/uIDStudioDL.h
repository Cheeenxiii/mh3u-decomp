#ifndef MH3U_GAME_UIDSTUDIODL_H
#define MH3U_GAME_UIDSTUDIODL_H

#include "game/uIDStudio.h"

/* uIDStudioDL: 0x1E8 bytes, parent uIDStudio. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStudioDL {
    uIDStudio base; /* 0x000 */
} uIDStudioDL;
typedef char uIDStudioDL_size_check[sizeof(uIDStudioDL) == 0x1E8 ? 1 : -1];

#endif
