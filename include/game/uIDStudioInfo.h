#ifndef MH3U_GAME_UIDSTUDIOINFO_H
#define MH3U_GAME_UIDSTUDIOINFO_H

#include "game/uIDStudio.h"

/* uIDStudioInfo: 0x838 bytes, parent uIDStudio. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStudioInfo {
    uIDStudio base; /* 0x000 */
    u8 unk_1E8[0x650];
} uIDStudioInfo;
typedef char uIDStudioInfo_size_check[sizeof(uIDStudioInfo) == 0x838 ? 1 : -1];

#endif
