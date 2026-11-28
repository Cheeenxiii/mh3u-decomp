#ifndef MH3U_GAME_UMATERIALCONTROL_H
#define MH3U_GAME_UMATERIALCONTROL_H

#include "game/cUnit.h"

/* uMaterialControl: 0x338 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMaterialControl {
    cUnit base; /* 0x000 */
    void * mpTarget; /* 0x030 */
    u8 unk_034[0x304];
} uMaterialControl;
typedef char uMaterialControl_size_check[sizeof(uMaterialControl) == 0x338 ? 1 : -1];

#endif
