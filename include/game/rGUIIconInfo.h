#ifndef MH3U_GAME_RGUIICONINFO_H
#define MH3U_GAME_RGUIICONINFO_H

#include "game/cResource.h"

/* rGUIIconInfo: 0x70 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGUIIconInfo {
    cResource base; /* 0x000 */
    u8 unk_060[0x10];
} rGUIIconInfo;
typedef char rGUIIconInfo_size_check[sizeof(rGUIIconInfo) == 0x70 ? 1 : -1];

#endif
