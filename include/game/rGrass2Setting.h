#ifndef MH3U_GAME_RGRASS2SETTING_H
#define MH3U_GAME_RGRASS2SETTING_H

#include "game/cResource.h"

/* rGrass2Setting: 0x2968 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGrass2Setting {
    cResource base; /* 0x000 */
    u8 unk_060[0x2908];
} rGrass2Setting;
typedef char rGrass2Setting_size_check[sizeof(rGrass2Setting) == 0x2968 ? 1 : -1];

#endif
